_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005a6040`

> **Function:** `FUN_005a6040` | **Entry:** `0x5a6040` | **Total ops:** 2540

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a4220` | `0x5a4220` | — | [method.md](../FUN_005a4220_0x5a4220/method.md) | No |
| `thunk_FUN_015670a0` | `0x40e3a0` | — | [method.md](../thunk_FUN_015670a0_0x40e3a0/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_005a5f70` | `0x5a5f70` | — | [method.md](../FUN_005a5f70_0x5a5f70/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_007f39f0` | `0x7f39f0` | — | [method.md](../FUN_007f39f0_0x7f39f0/method.md) | No |
| `FUN_005a5730` | `0x5a5730` | — | [method.md](../FUN_005a5730_0x5a5730/method.md) | No |
| `FUN_005a5bc0` | `0x5a5bc0` | — | [method.md](../FUN_005a5bc0_0x5a5bc0/method.md) | No |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `FUN_005a59c0` | `0x5a59c0` | — | [method.md](../FUN_005a59c0_0x5a59c0/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_007f38a0` | `0x7f38a0` | — | [method.md](../FUN_007f38a0_0x7f38a0/method.md) | No |
| `FUN_007f3980` | `0x7f3980` | — | [method.md](../FUN_007f3980_0x7f3980/method.md) | No |
| `FUN_005a5820` | `0x5a5820` | — | [method.md](../FUN_005a5820_0x5a5820/method.md) | No |
| `FUN_00734940` | `0x734940` | — | [method.md](../FUN_00734940_0x734940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int * | int | — |
| undefined4 | undefined4 | — |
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
| 0 | `0x5a6040` | **COPY** | `(unique, 0x10000575, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a6049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5a6049` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5a604f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5a6051` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a4220, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5a6051` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a6051` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a6051` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5a6051` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5a6051` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5a6051` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5a6051` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5a6051` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5a605b` | **CALL** | `` | `(ram, 0x40e3a0, 8)` | Direct function call |
| 34 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5a605b` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5a605b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5a605b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5a605b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5a605b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5a605b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5a605b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5a605b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5a6060` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5a6065` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000575, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x5a6068` | **COPY** | `(register, 0x20b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x5a6068` | **COPY** | `(register, 0x207, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x5a6068` | **COPY** | `(unique, 0x10000585, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 67 | `0x5a6068` | **COPY** | `(unique, 0x1000058d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5a606b` | **INT_EQUAL** | `(unique, 0x18900, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 69 | `0x5a606b` | **CBRANCH** | `` | `(ram, 0x5a6078, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5a606b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000585, 4), (unique, 0x10000589, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5a606b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5a606b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000058d, 4), (unique, 0x10000591, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5a606b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5a606b` | **MULTIEQUAL** | `(register, 0x207, 1)` | `(register, 0x207, 1), (register, 0x207, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5a606b` | **MULTIEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (register, 0x20b, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (ram, 0x8d0a4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (ram, 0x8d0a50, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (ram, 0x8d0a54, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (ram, 0x8d0a58, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (ram, 0x8d0a5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (ram, 0x8d0a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (ram, 0x8d0a64, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (ram, 0x8d0a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (ram, 0x8d0a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (ram, 0x8d0a70, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (ram, 0x8d0a74, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (ram, 0x8d0a78, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (ram, 0x8d0a7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (ram, 0x8d0a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (ram, 0x8d0a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (ram, 0x8d0a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (ram, 0x8d0a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (ram, 0x8d0a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (ram, 0x8d0a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (ram, 0x8d0a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (ram, 0x8d0aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5a606b` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5a606b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5a606b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5a606b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5a606b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5a606b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5a606b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x5a606d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x5a6070` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5a6076` | **BRANCH** | `` | `(ram, 0x5a608d, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x5a607e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x5a6084` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (ram, 0x8d0a4c, 4), (unique, 0x7600, 4)` | Direct function call |
| 109 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5a6084` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5a6084` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5a6084` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5a6084` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5a6084` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5a6084` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5a6084` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x7600, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5a6084` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5a6084` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (ram, 0x8d0a4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (ram, 0x8d0a50, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (ram, 0x8d0a54, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (ram, 0x8d0a58, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (ram, 0x8d0a5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (ram, 0x8d0a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (ram, 0x8d0a64, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (ram, 0x8d0a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (ram, 0x8d0a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (ram, 0x8d0a70, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (ram, 0x8d0a74, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (ram, 0x8d0a78, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (ram, 0x8d0a7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (ram, 0x8d0a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (ram, 0x8d0a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (ram, 0x8d0a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (ram, 0x8d0a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (ram, 0x8d0a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (ram, 0x8d0a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (ram, 0x8d0a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (ram, 0x8d0aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5a608d` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5a608d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5a608d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5a608d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5a608d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5a608d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5a608d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x7600, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5a608d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5a608d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x5a608f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a5f70, 8), (register, 0x1c, 4), (register, 0x18,...` | Direct function call |
| 169 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5a608f` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5a608f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5a608f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5a608f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5a608f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5a608f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5a608f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5a608f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x5a609b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x5a609c` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x5a609f` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0xc, 4), (const, 0xc, 4)` | Produce signed borrow flag from subtraction |
| 200 | `0x5a609f` | **INT_ADD** | `(unique, 0x66300, 4)` | `(register, 0xc, 4), (const, 0xfffffff5, 4)` | Integer addition |
| 201 | `0x5a609f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x66300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 202 | `0x5a60a4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (const, 0xd, 4)` | Signed integer less-than (<) |
| 203 | `0x5a60a4` | **CBRANCH** | `` | `(ram, 0x5a606b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x5a60a4` | **COPY** | `(unique, 0x10000589, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 205 | `0x5a60a4` | **COPY** | `(unique, 0x10000591, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x5a60aa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 207 | `0x5a60b5` | **CBRANCH** | `` | `(ram, 0x5a60cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x5a60bb` | **FLOAT_ADD** | `(unique, 0x100001a7, 4)` | `(stack, 0xc, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x5a60bf` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x5a60cb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x100001a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5a60cb` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x5a60cd` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x1, 4)` | Direct function call |
| 213 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5a60cd` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5a60cd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5a60cd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5a60cd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5a60cd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5a60cd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5a60cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5a60cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x5a60d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x5a60d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a4220, 8), (unique, 0x17200, 4)` | Direct function call |
| 243 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5a60d9` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5a60d9` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5a60d9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5a60d9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5a60d9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5a60d9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5a60d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5a60d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x5a60e5` | **CALL** | `` | `(ram, 0x40e3a0, 8)` | Direct function call |
| 272 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5a60e5` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5a60e5` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5a60e5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5a60e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5a60e5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5a60e5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5a60e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5a60e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5a60e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x5a60ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x5a60ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x5a60f6` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| 304 | `0x5a60f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 305 | `0x5a60f6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 306 | `0x5a60f6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5a60fa` | **CBRANCH** | `` | `(ram, 0x5a6100, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x5a60fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x5a60fe` | **BRANCH** | `` | `(ram, 0x5a6108, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x5a6100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 311 | `0x5a6105` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc, 4)` | Integer multiplication |
| 312 | `0x5a6105` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 313 | `0x5a6105` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x5a6108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 315 | `0x5a6108` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x5a6111` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f39f0, 8), (unique, 0x17200, 4), (ram, 0x8d0a5c, 4)` | Direct function call |
| 317 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5a6111` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5a6111` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5a6111` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5a6111` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5a6111` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5a6111` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5a6111` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5a6111` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5a6111` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x5a6122` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f39f0, 8), (unique, 0x17200, 4), (ram, 0x8d0a60, 4)` | Direct function call |
| 347 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5a6122` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5a6122` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5a6122` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5a6122` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5a6122` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5a6122` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5a6122` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5a6122` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5a6122` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5a6122` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x5a6131` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f39f0, 8), (unique, 0x17200, 4), (ram, 0x8d0a64, 4)` | Direct function call |
| 378 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5a6131` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5a6131` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5a6131` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5a6131` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5a6131` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5a6131` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5a6131` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5a6131` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5a6131` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5a6131` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x5a613d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a5730, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 409 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5a613d` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5a613d` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5a613d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5a613d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5a613d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5a613d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5a613d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5a613d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5a613d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5a613d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x5a614d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 440 | `0x5a6155` | **CBRANCH** | `` | `(ram, 0x5a6170, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x5a6160` | **CALL** | `` | `(ram, 0x5a5bc0, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 442 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5a6160` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5a6160` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5a6160` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5a6160` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5a6160` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5a6160` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5a6160` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5a6160` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5a6160` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5a6160` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x5a6166` | **CALL** | `` | `(ram, 0x7f3820, 8), (register, 0x0, 4)` | Direct function call |
| 473 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5a6166` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5a6166` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5a6166` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5a6166` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5a6166` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5a6166` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5a6166` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5a6166` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5a6166` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5a6166` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x5a616e` | **BRANCH** | `` | `(ram, 0x5a6180, 1)` | Unconditional jump to target address |
| | | | | | |
| 504 | `0x5a6178` | **CALL** | `` | `(ram, 0x5a59c0, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 505 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5a6178` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5a6178` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5a6178` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5a6178` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5a6178` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5a6178` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5a6178` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5a6178` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5a6178` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5a6178` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (ram, 0x8d0a4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (ram, 0x8d0a50, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (ram, 0x8d0a54, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (ram, 0x8d0a58, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (ram, 0x8d0a5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (ram, 0x8d0a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (ram, 0x8d0a64, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (ram, 0x8d0a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (ram, 0x8d0a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (ram, 0x8d0a70, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (ram, 0x8d0a74, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (ram, 0x8d0a78, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (ram, 0x8d0a7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (ram, 0x8d0a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (ram, 0x8d0a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (ram, 0x8d0a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (ram, 0x8d0a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (ram, 0x8d0a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (ram, 0x8d0a98, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (ram, 0x8d0a9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (ram, 0x8d0aa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5a6180` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5a6180` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5a6180` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5a6180` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5a6180` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x5a6180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x5a6180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5a6180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5a6180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 565 | `0x5a6184` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 566 | `0x5a618b` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x4, 4)` | Direct function call |
| 567 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5a618b` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5a618b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5a618b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5a618b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5a618b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5a618b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5a618b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5a618b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5a618b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x5a6198` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 597 | `0x5a619e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (ram, 0x8d0a50, 4), (unique, 0x7600, 4)` | Direct function call |
| 598 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5a619e` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5a619e` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5a619e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5a619e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5a619e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5a619e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5a619e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5a619e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5a619e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x5a61ad` | **CALL** | `` | `(ram, 0x5a5f70, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 628 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5a61ad` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5a61ad` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5a61ad` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5a61ad` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5a61ad` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5a61ad` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5a61ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5a61ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5a61ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 657 | `0x5a61ba` | **CALL** | `` | `(ram, 0x7f38a0, 8), (register, 0x0, 4), (ram, 0x8d0a7c, 4)` | Direct function call |
| 658 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5a61ba` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5a61ba` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5a61ba` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5a61ba` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5a61ba` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5a61ba` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5a61ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5a61ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5a61ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 687 | `0x5a61c5` | **CALL** | `` | `(ram, 0x7f3980, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 688 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5a61c5` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5a61c5` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5a61c5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5a61c5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5a61c5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5a61c5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5a61c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5a61c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5a61c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x5a61cc` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x1, 4)` | Direct function call |
| 718 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5a61cc` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5a61cc` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5a61cc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5a61cc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5a61cc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5a61cc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5a61cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5a61cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5a61cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 747 | `0x5a61d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 748 | `0x5a61d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x5a61d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a4220, 8), (unique, 0x17200, 4)` | Direct function call |
| 750 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5a61d9` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5a61d9` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5a61d9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5a61d9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5a61d9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5a61d9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5a61d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5a61d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5a61d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x5a61e5` | **CALL** | `` | `(ram, 0x40e3a0, 8)` | Direct function call |
| 780 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5a61e5` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5a61e5` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5a61e5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5a61e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5a61e5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5a61e5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5a61e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5a61e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5a61e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5a61e5` | **COPY** | `(unique, 0x10000581, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x5a61ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x5a61ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 812 | `0x5a61f6` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4)` | Integer addition |
| 813 | `0x5a61f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 814 | `0x5a61f6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 815 | `0x5a61f6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x5a61fa` | **CBRANCH** | `` | `(ram, 0x5a6200, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x5a61fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x5a61fe` | **BRANCH** | `` | `(ram, 0x5a6208, 1)` | Unconditional jump to target address |
| | | | | | |
| 819 | `0x5a6200` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 820 | `0x5a6205` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc, 4)` | Integer multiplication |
| 821 | `0x5a6205` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 822 | `0x5a6205` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x5a6208` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 824 | `0x5a620e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 825 | `0x5a6212` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f39f0, 8), (unique, 0x17200, 4), (ram, 0x8d0a68, 4)` | Direct function call |
| 826 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0a9c, 4)` | `(ram, 0x8d0a9c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5a6212` | **INDIRECT** | `(ram, 0x8d0aa0, 4)` | `(ram, 0x8d0aa0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5a6212` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5a6212` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5a6212` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5a6212` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5a6212` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5a6212` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5a6212` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5a6212` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 855 | `0x5a6221` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f39f0, 8), (unique, 0x17200, 4), (ram, 0x8d0a6c, 4)` | Direct function call |
| 856 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a4c, 4)` | `(ram, 0x8d0a4c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a50, 4)` | `(ram, 0x8d0a50, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a54, 4)` | `(ram, 0x8d0a54, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a58, 4)` | `(ram, 0x8d0a58, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a5c, 4)` | `(ram, 0x8d0a5c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a60, 4)` | `(ram, 0x8d0a60, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a64, 4)` | `(ram, 0x8d0a64, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a68, 4)` | `(ram, 0x8d0a68, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a6c, 4)` | `(ram, 0x8d0a6c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a70, 4)` | `(ram, 0x8d0a70, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a74, 4)` | `(ram, 0x8d0a74, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a78, 4)` | `(ram, 0x8d0a78, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a7c, 4)` | `(ram, 0x8d0a7c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a80, 4)` | `(ram, 0x8d0a80, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a88, 4)` | `(ram, 0x8d0a88, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a8c, 4)` | `(ram, 0x8d0a8c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a90, 4)` | `(ram, 0x8d0a90, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a94, 4)` | `(ram, 0x8d0a94, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5a6221` | **INDIRECT** | `(ram, 0x8d0a98, 4)` | `(ram, 0x8d0a98, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)