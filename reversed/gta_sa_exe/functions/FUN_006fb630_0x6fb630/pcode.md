# P-code Listing: `FUN_006fb630`

> **Function:** `FUN_006fb630` | **Entry:** `0x6fb630` | **Total ops:** 751

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040a196` | `0x70cfb0` | — | [method.md](../thunk_FUN_0040a196_0x70cfb0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0070e4a0` | `0x70e4a0` | — | [method.md](../FUN_0070e4a0_0x70e4a0/method.md) | No |
| `FUN_0070cf20` | `0x70cf20` | — | [method.md](../FUN_0070cf20_0x70cf20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| byte * | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc3e00c` | `DAT_00c3e00c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3e00c/code.c) | [references.md](../../data/globals/DAT_00c3e00c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb639` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc81308, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1 | `0x6fb639` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc81308, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 2 | `0x6fb642` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x6fb645` | **CBRANCH** | `` | `(ram, 0x6fb662, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6fb647` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc3e08e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6fb650` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x6fb650` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 7 | `0x6fb650` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 8 | `0x6fb650` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6fb650` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6fb650` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6fb650` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6fb650` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6fb650` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6fb650` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6fb650` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6fb650` | **MULTIEQUAL** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (ram, 0xc3e00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6fb650` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6fb650` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6fb650` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6fb650` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x6fb653` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x6fb65b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000355, 4), (const, 0xc3ef8e, 4)` | Signed integer less-than (<) |
| 23 | `0x6fb65b` | **CBRANCH** | `` | `(ram, 0x6fb650, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6fb65b` | **CAST** | `(unique, 0x10000355, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6fb661` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x6fb661` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 27 | `0x6fb661` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 28 | `0x6fb661` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 29 | `0x6fb661` | **COPY** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4)` | Direct copy/assignment of a value |
| 30 | `0x6fb661` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| 31 | `0x6fb661` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6fb665` | **CALL** | `` | `(ram, 0x70cfb0, 8)` | Direct function call |
| 33 | `0x6fb665` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6fb665` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6fb665` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6fb665` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6fb665` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6fb665` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6fb665` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x6fb673` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 52 | `0x6fb673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x6fb673` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 54 | `0x6fb673` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6fb673` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6fb673` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6fb673` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6fb673` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6fb673` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6fb673` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6fb673` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6fb680` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 74 | `0x6fb680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x6fb680` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 76 | `0x6fb680` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6fb680` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6fb680` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6fb680` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6fb680` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6fb680` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6fb680` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6fb680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6fb68d` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 96 | `0x6fb68d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x6fb68d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x6fb68d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6fb68d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6fb68d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6fb68d` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6fb68d` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6fb68d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6fb68d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6fb68d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6fb699` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 118 | `0x6fb699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6fb699` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 120 | `0x6fb699` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6fb699` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6fb699` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6fb699` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6fb699` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6fb699` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6fb699` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6fb699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6fb6a6` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 140 | `0x6fb6a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x6fb6a6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 142 | `0x6fb6a6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6fb6a6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6fb6a6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6fb6a6` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6fb6a6` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6fb6a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6fb6a6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6fb6a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6fb6b3` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 162 | `0x6fb6b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6fb6b3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 164 | `0x6fb6b3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6fb6b3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6fb6b3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6fb6b3` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6fb6b3` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6fb6b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6fb6b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6fb6b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x6fb6bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc3e00c, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x6fb6c6` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 185 | `0x6fb6c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x6fb6c6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 187 | `0x6fb6c6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6fb6c6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6fb6c6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6fb6c6` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6fb6c6` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6fb6c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6fb6c6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6fb6c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6fb6cc` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x6fb6ce` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc3e088, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x6fb6d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6fb6d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000375, 4)` | Load value from memory address |
| 210 | `0x6fb6d5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6fb6d5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6fb6d5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6fb6d5` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6fb6d5` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6fb6d5` | **MULTIEQUAL** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (ram, 0xc3e00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6fb6d5` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6fb6d5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6fb6d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6fb6d5` | **CAST** | `(unique, 0x10000375, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x6fb6d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x6fb6da` | **CBRANCH** | `` | `(ram, 0x6fb9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x6fb6e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 234 | `0x6fb6e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x6fb6e3` | **CBRANCH** | `` | `(ram, 0x6fb6f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x6fb6e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x6fb6e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x6fb6e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x6fb6ea` | **CBRANCH** | `` | `(ram, 0x6fb9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x6fb6f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x6fb6f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x6fb6f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x6fb6f5` | **CBRANCH** | `` | `(ram, 0x6fb9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x6fb6fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x6fb6fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000379, 4)` | Load value from memory address |
| 246 | `0x6fb6fb` | **CAST** | `(unique, 0x10000379, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6fb6fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x6fb700` | **CBRANCH** | `` | `(ram, 0x6fb747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x6fb702` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 250 | `0x6fb702` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x6fb702` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6fb705` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x6fb707` | **CBRANCH** | `` | `(ram, 0x6fb71c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x6fb70b` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 255 | `0x6fb70b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6fb70b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6fb70b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6fb70b` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6fb70b` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6fb70b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6fb70b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x6fb710` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 274 | `0x6fb710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x6fb710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x6fb717` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 277 | `0x6fb717` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6fb717` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6fb717` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6fb717` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6fb717` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6fb717` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6fb717` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x6fb71c` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 296 | `0x6fb71c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x6fb71c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6fb71c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6fb71c` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6fb71c` | **MULTIEQUAL** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (ram, 0xc3e00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6fb71c` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6fb71c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6fb71c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6fb71c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6fb71f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffd0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x6fb723` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x6fb729` | **CALL** | `(unique, 0x10000395, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 319 | `0x6fb729` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6fb729` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6fb729` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6fb729` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6fb729` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6fb729` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6fb729` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6fb729` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6fb72e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 339 | `0x6fb734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6fb734` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x6fb73b` | **LOAD** | `(unique, 0x10000399, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x6fb73b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 343 | `0x6fb73b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x6fb745` | **BRANCH** | `` | `(ram, 0x6fb75e, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x6fb747` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffd0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x6fb74a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000037d, 4)` | Load value from memory address |
| 347 | `0x6fb74a` | **CAST** | `(unique, 0x1000037d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x6fb74c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffd4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x6fb74c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000381, 4)` | Load value from memory address |
| 350 | `0x6fb74c` | **CAST** | `(unique, 0x10000381, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x6fb74f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 352 | `0x6fb74f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000385, 4)` | Load value from memory address |
| 353 | `0x6fb74f` | **CAST** | `(unique, 0x10000385, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x6fb75e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x6fb75e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x6fb75e` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 357 | `0x6fb75e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 358 | `0x6fb75e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6fb75e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6fb75e` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6fb75e` | **MULTIEQUAL** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (ram, 0xc3e00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6fb75e` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6fb75e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6fb75e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x6fb761` | **CBRANCH** | `` | `(ram, 0x6fb7a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x6fb769` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb4c, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 378 | `0x6fb76b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 379 | `0x6fb76b` | **INT_AND** | `(unique, 0x100000fd, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 380 | `0x6fb76e` | **CBRANCH** | `` | `(ram, 0x6fb7dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x6fb77e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 382 | `0x6fb783` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x6fb788` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x6fb792` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 385 | `0x6fb792` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6fb792` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6fb792` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6fb792` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6fb792` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6fb792` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6fb792` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x6fb79a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 404 | `0x6fb79c` | **CBRANCH** | `` | `(ram, 0x6fb7dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x6fb7ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 406 | `0x6fb7b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x6fb7b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 408 | `0x6fb7c2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 409 | `0x6fb7c2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6fb7c2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6fb7c2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6fb7c2` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6fb7c2` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6fb7c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6fb7c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x6fb7ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 428 | `0x6fb7cc` | **CBRANCH** | `` | `(ram, 0x6fb7dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x6fb7ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 430 | `0x6fb7ce` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x6fb7ce` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 432 | `0x6fb7ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 433 | `0x6fb7ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6fb7ce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6fb7ce` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6fb7ce` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6fb7ce` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6fb7ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x6fb7d1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6fb7d1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6fb7d1` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6fb7d1` | **MULTIEQUAL** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (ram, 0xc3e00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x6fb7d1` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6fb7d1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6fb7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x6fb7d5` | **FLOAT_SUB** | `(unique, 0x10000165, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 458 | `0x6fb7d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 459 | `0x6fb7d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039d, 4), (unique, 0x10...` | Store value to memory address |
| 460 | `0x6fb7d9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6fb7d9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6fb7d9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6fb7d9` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6fb7d9` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6fb7d9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6fb7d9` | **CAST** | `(unique, 0x1000039d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x6fb7dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 468 | `0x6fb7dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x6fb7dc` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 470 | `0x6fb7dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 471 | `0x6fb7dc` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6fb7dc` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6fb7dc` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6fb7dc` | **MULTIEQUAL** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (ram, 0xc3e00c, 4), (ram, 0xc3e00c, 4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6fb7dc` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6fb7dc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6fb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 489 | `0x6fb7df` | **CBRANCH** | `` | `(ram, 0x6fb9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x6fb7e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 491 | `0x6fb7e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a1, 4)` | Load value from memory address |
| 492 | `0x6fb7e5` | **CAST** | `(unique, 0x100003a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x6fb7f0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| | | | | | |
| 494 | `0x6fb7fb` | **CBRANCH** | `` | `(ram, 0x6fb9b2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x6fb806` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x6fb808` | **CBRANCH** | `` | `(ram, 0x6fb80f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x6fb80a` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 498 | `0x6fb80a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x6fb80d` | **BRANCH** | `` | `(ram, 0x6fb814, 1)` | Unconditional jump to target address |
| | | | | | |
| 500 | `0x6fb80f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 501 | `0x6fb814` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x6fb818` | **FLOAT_SUB** | `(unique, 0x10000179, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 503 | `0x6fb81c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x6fb81c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000179, 4), (unique, 0x100003a9, 4)` | Floating-point less-than |
| 505 | `0x6fb81c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000179, 4), (unique, 0x100003ad, 4)` | Floating-point equality comparison |
| 506 | `0x6fb81c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 507 | `0x6fb81c` | **CAST** | `(unique, 0x100003a9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 508 | `0x6fb81c` | **CAST** | `(unique, 0x100003ad, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x6fb821` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 510 | `0x6fb824` | **CBRANCH** | `` | `(ram, 0x6fb9b2, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x6fb836` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 512 | `0x6fb83e` | **FLOAT_SUB** | `(unique, 0x1000018d, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000189, 4)` | Floating-point subtraction |
| | | | | | |
| 513 | `0x6fb842` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x6fb848` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 515 | `0x6fb84d` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x6fb859` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 517 | `0x6fb85e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 518 | `0x6fb863` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 519 | `0x6fb868` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 520 | `0x6fb868` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6fb868` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6fb868` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6fb868` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6fb868` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6fb868` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000018d, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6fb868` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 538 | `0x6fb870` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 539 | `0x6fb872` | **CBRANCH** | `` | `(ram, 0x6fb9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x6fb878` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 541 | `0x6fb878` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b1, 4)` | Load value from memory address |
| 542 | `0x6fb878` | **CAST** | `(unique, 0x100003b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x6fb87b` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0xa900, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 544 | `0x6fb887` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x425c0000, 4), (unique, 0x100001b5, 4)` | Floating-point less-than |
| | | | | | |
| 545 | `0x6fb88e` | **CBRANCH** | `` | `(ram, 0x6fb898, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x6fb892` | **COPY** | `(unique, 0x10000215, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x6fb898` | **MULTIEQUAL** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001b5, 4), (unique, 0x10000215, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 548 | `0x6fb89c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x100001c1, 4)` | Floating-point less-than |
| | | | | | |
| 549 | `0x6fb8a3` | **CBRANCH** | `` | `(ram, 0x6fb9b0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x6fb924` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 551 | `0x6fb924` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6fb924` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6fb924` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6fb924` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6fb924` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6fb924` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6fb924` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x6fb931` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 570 | `0x6fb931` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 571 | `0x6fb931` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x6fb937` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 573 | `0x6fb937` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x6fb937` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100003b9, 1)` | Zero-extend integer to a larger bit-width |
| 575 | `0x6fb937` | **CAST** | `(unique, 0x100003b9, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x6fb940` | **FLOAT_DIV** | `(unique, 0x1000022d, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 577 | `0x6fb947` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 578 | `0x6fb947` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x6fb947` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100003ba, 1)` | Zero-extend integer to a larger bit-width |
| 580 | `0x6fb947` | **CAST** | `(unique, 0x100003ba, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x6fb94b` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 582 | `0x6fb951` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 583 | `0x6fb954` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 584 | `0x6fb95b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 585 | `0x6fb95b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003bb, 4)` | Load value from memory address |
| 586 | `0x6fb95b` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 587 | `0x6fb95b` | **CAST** | `(unique, 0x100003bb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x6fb95e` | **FLOAT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000251, 4)` | Floating-point addition |
| | | | | | |
| 589 | `0x6fb965` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100003bf, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 590 | `0x6fb965` | **CAST** | `(unique, 0x100003bf, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x6fb969` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 592 | `0x6fb969` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x6fb969` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100003c3, 1)` | Zero-extend integer to a larger bit-width |
| 594 | `0x6fb969` | **CAST** | `(unique, 0x100003c3, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x6fb96d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 596 | `0x6fb974` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100003c4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 597 | `0x6fb974` | **CAST** | `(unique, 0x100003c4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x6fb97e` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100003c8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 599 | `0x6fb97e` | **CAST** | `(unique, 0x100003c8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x6fb991` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 601 | `0x6fb991` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003cc, 4)` | Load value from memory address |
| 602 | `0x6fb991` | **FLOAT_MULT** | `(unique, 0x1000027d, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 603 | `0x6fb991` | **CAST** | `(unique, 0x100003cc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x6fb994` | **FLOAT_MULT** | `(unique, 0x10000281, 4)` | `(unique, 0x1000027d, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 605 | `0x6fb99e` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 606 | `0x6fb99e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x6fb99e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x6fb9a6` | **CALL** | `` | `(ram, 0x70e4a0, 8), (stack, 0xffffffffffffffb0, 4), (stac...` | Direct function call |
| 609 | `0x6fb9a6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6fb9a6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6fb9a6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6fb9a6` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6fb9a6` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6fb9a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6fb9a6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x6fb9ae` | **BRANCH** | `` | `(ram, 0x6fb9b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 628 | `0x6fb9b2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 629 | `0x6fb9b2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x6fb9b2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x6fb9b2` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x6fb9b2` | **MULTIEQUAL** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (ram, 0xc3e00c, 4), (ram, 0xc3e00c, 4...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6fb9b2` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x6fb9b2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x6fb9b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 647 | `0x6fb9b5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 648 | `0x6fb9bc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc3ef87, 4), (unique, 0x100003d4, 4)` | Signed integer less-than (<) |
| 649 | `0x6fb9bc` | **CBRANCH** | `` | `(ram, 0x6fb6d5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 650 | `0x6fb9bc` | **CAST** | `(unique, 0x100003d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x6fb9c2` | **CALL** | `` | `(ram, 0x70cf20, 8)` | Direct function call |
| 652 | `0x6fb9c2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6fb9c2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6fb9c2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6fb9c2` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6fb9c2` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6fb9c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6fb9c2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6fb9c2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6fb9c2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6fb9c2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6fb9c2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6fb9c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x6fb9d1` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 665 | `0x6fb9d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x6fb9d1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 667 | `0x6fb9d1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6fb9d1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6fb9d1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6fb9d1` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6fb9d1` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6fb9d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6fb9d1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6fb9d1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6fb9d1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6fb9d1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6fb9d1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6fb9d1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6fb9d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x6fb9dd` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 681 | `0x6fb9dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x6fb9dd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 683 | `0x6fb9dd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6fb9dd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6fb9dd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6fb9dd` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6fb9dd` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6fb9dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6fb9dd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6fb9dd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6fb9dd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6fb9dd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6fb9dd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6fb9dd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6fb9dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x6fb9ea` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 697 | `0x6fb9ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 698 | `0x6fb9ea` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 699 | `0x6fb9ea` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6fb9ea` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6fb9ea` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6fb9ea` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6fb9ea` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6fb9ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6fb9ea` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6fb9ea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6fb9ea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6fb9ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6fb9ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6fb9ea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6fb9ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x6fb9f7` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 713 | `0x6fb9f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x6fb9f7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 715 | `0x6fb9f7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6fb9f7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6fb9f7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6fb9f7` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6fb9f7` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6fb9f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6fb9f7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6fb9f7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6fb9f7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6fb9f7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6fb9f7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6fb9f7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6fb9f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x6fba03` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 729 | `0x6fba03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 730 | `0x6fba03` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 731 | `0x6fba03` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6fba03` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6fba03` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6fba03` | **INDIRECT** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6fba03` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6fba03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6fba03` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6fba03` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6fba03` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6fba03` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6fba03` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6fba03` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6fba03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x6fba10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 745 | `0x6fba10` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 746 | `0x6fba10` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 747 | `0x6fba10` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 748 | `0x6fba10` | **COPY** | `(ram, 0xc3e00c, 4)` | `(ram, 0xc3e00c, 4)` | Direct copy/assignment of a value |
| 749 | `0x6fba10` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| 750 | `0x6fba10` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_DIV** | Floating-point division |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |