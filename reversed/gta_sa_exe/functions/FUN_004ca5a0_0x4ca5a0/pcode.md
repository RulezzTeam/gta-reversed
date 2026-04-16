_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004ca5a0`

> **Function:** `FUN_004ca5a0` | **Entry:** `0x4ca5a0` | **Total ops:** 2694

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f9e90` | `0x7f9e90` | — | [method.md](../FUN_007f9e90_0x7f9e90/method.md) | No |
| `FUN_007f5f20` | `0x7f5f20` | — | [method.md](../FUN_007f5f20_0x7f5f20/method.md) | No |
| `FUN_007f5ef0` | `0x7f5ef0` | — | [method.md](../FUN_007f5ef0_0x7f5ef0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007f8300` | `0x7f8300` | — | [method.md](../FUN_007f8300_0x7f8300/method.md) | No |
| `FUN_007fd810` | `0x7fd810` | — | [method.md](../FUN_007fd810_0x7fd810/method.md) | No |
| `FUN_007fc320` | `0x7fc320` | — | [method.md](../FUN_007fc320_0x7fc320/method.md) | No |
| `FUN_007fdcd0` | `0x7fdcd0` | — | [method.md](../FUN_007fdcd0_0x7fdcd0/method.md) | No |
| `FUN_007fe0a0` | `0x7fe0a0` | — | [method.md](../FUN_007fe0a0_0x7fe0a0/method.md) | No |
| `FUN_007fdc30` | `0x7fdc30` | — | [method.md](../FUN_007fdc30_0x7fdc30/method.md) | No |
| `FUN_007fdc80` | `0x7fdc80` | — | [method.md](../FUN_007fdc80_0x7fdc80/method.md) | No |
| `FUN_007fe420` | `0x7fe420` | — | [method.md](../FUN_007fe420_0x7fe420/method.md) | No |
| `FUN_007fc2d0` | `0x7fc2d0` | — | [method.md](../FUN_007fc2d0_0x7fc2d0/method.md) | No |
| `FUN_007fbb00` | `0x7fbb00` | — | [method.md](../FUN_007fbb00_0x7fbb00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ca5a3` | **LOAD** | `(unique, 0x1000045d, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1 | `0x4ca5a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4ca5ab` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4ca5ab` | **COPY** | `(unique, 0x10000451, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4ca5b3` | **MULTIEQUAL** | `(unique, 0x10000459, 4)` | `(unique, 0x10000451, 4), (unique, 0x10000455, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4ca5b3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000459, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4ca5b5` | **LOAD** | `(unique, 0x10000461, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7 | `0x4ca5b5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4ca5b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4ca5b9` | **CBRANCH** | `` | `(ram, 0x4ca5b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4ca5b9` | **COPY** | `(unique, 0x10000455, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4ca5c0` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x10000465, 4)` | Integer addition |
| 12 | `0x4ca5c0` | **CAST** | `(unique, 0x10000465, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4ca5cb` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x20, 4)` | Integer addition |
| 14 | `0x4ca5cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4ca5cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 16 | `0x4ca5cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ca5cf` | **CBRANCH** | `` | `(ram, 0x4ca5e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4ca5d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f9e90, 8), (const, 0x0, 4), (ram, 0xb4e9e4, 4)` | Direct function call |
| 19 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4ca5d4` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4ca5d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4ca5d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4ca5d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4ca5d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4ca5d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4ca5d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4ca5d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4ca5d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4ca5d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4ca5d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4ca5dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x4ca5e2` | **CBRANCH** | `` | `(ram, 0x4ca5f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (ram, 0xb4e770, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (ram, 0xb4e774, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (ram, 0xb4e778, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (ram, 0xb4e77c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (ram, 0xb4e780, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (ram, 0xb4e784, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (ram, 0xb4e788, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (ram, 0xb4e78c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (ram, 0xb4e790, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (ram, 0xb4e794, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (ram, 0xb4e798, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (ram, 0xb4e79c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (ram, 0xb4e7a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (ram, 0xb4e7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (ram, 0xb4e7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (ram, 0xb4e7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (ram, 0xb4e7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (ram, 0xb4e7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (ram, 0xb4e7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (ram, 0xb4e7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (ram, 0xb4e7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (ram, 0xb4e7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (ram, 0xb4e7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (ram, 0xb4e7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (ram, 0xb4e7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (ram, 0xb4e7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (ram, 0xb4e7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (ram, 0xb4e7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4ca5e4` | **MULTIEQUAL** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (ram, 0xc9bff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4ca5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4ca5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4ca5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4ca5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4ca5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4ca5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4ca5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4ca5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4ca5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4ca5e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x4ca5ed` | **CALL** | `` | `(ram, 0x7f5f20, 8), (const, 0x0, 4), (ram, 0xc97c30, 4)` | Direct function call |
| 110 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4ca5ed` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4ca5ed` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4ca5ed` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4ca5ed` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4ca5ed` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4ca5ed` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4ca5ed` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4ca5ed` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4ca5ed` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4ca5ed` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4ca5ed` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (ram, 0xb4e770, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (ram, 0xb4e774, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (ram, 0xb4e778, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (ram, 0xb4e77c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (ram, 0xb4e780, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (ram, 0xb4e784, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (ram, 0xb4e788, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (ram, 0xb4e78c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (ram, 0xb4e790, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (ram, 0xb4e794, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (ram, 0xb4e798, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (ram, 0xb4e79c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (ram, 0xb4e7a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (ram, 0xb4e7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (ram, 0xb4e7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (ram, 0xb4e7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (ram, 0xb4e7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (ram, 0xb4e7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (ram, 0xb4e7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (ram, 0xb4e7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (ram, 0xb4e7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (ram, 0xb4e7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (ram, 0xb4e7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (ram, 0xb4e7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (ram, 0xb4e7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (ram, 0xb4e7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (ram, 0xb4e7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (ram, 0xb4e7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4ca5f5` | **MULTIEQUAL** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (ram, 0xc9bff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4ca5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4ca5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4ca5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4ca5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4ca5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4ca5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4ca5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4ca5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4ca5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4ca5f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x4ca5f7` | **CALL** | `` | `(ram, 0x7f5ef0, 8), (const, 0x0, 4)` | Direct function call |
| 199 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4ca5f7` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4ca5f7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4ca5f7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4ca5f7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4ca5f7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4ca5f7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4ca5f7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4ca5f7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4ca5f7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4ca5f7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4ca5f7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x4ca601` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x1c, 4)` | Integer addition |
| 244 | `0x4ca601` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x4ca601` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 246 | `0x4ca601` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x4ca609` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x1e, 4)` | Integer addition |
| 248 | `0x4ca609` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x4ca609` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 250 | `0x4ca609` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4ca611` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(ram, 0xb4e9e4, 4), (const, 0xc, 4)` | Integer addition |
| 252 | `0x4ca611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x4ca611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x4ca618` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x10, 4)` | Integer addition |
| 255 | `0x4ca618` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x4ca618` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4ca627` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x4ca62c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x4ca634` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x4ca63c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x4ca63f` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 262 | `0x4ca63f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 263 | `0x4ca63f` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x7600...` | Indirect (virtual/computed) function call |
| 264 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4ca63f` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4ca63f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4ca63f` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4ca63f` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4ca63f` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4ca63f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4ca63f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4ca63f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4ca63f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4ca63f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4ca63f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x4ca645` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f8300, 8)` | Direct function call |
| 316 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4ca645` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4ca645` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4ca645` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4ca645` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4ca645` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4ca645` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4ca645` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4ca645` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4ca645` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4ca645` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x4ca64a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 367 | `0x4ca64c` | **CBRANCH** | `` | `(ram, 0x4ca9c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x4ca652` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x4ca654` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 370 | `0x4ca654` | **INT2FLOAT** | `(unique, 0x10000113, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 371 | `0x4ca65d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x4ca65d` | **INT2FLOAT** | `(unique, 0x10000117, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 373 | `0x4ca65d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x4ca666` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 375 | `0x4ca666` | **INT2FLOAT** | `(unique, 0x1000011b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 376 | `0x4ca66f` | **CBRANCH** | `` | `(ram, 0x4ca6cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x4ca671` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x4ca671` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x4ca674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x4ca674` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x4ca677` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 382 | `0x4ca67d` | **INT2FLOAT** | `(ram, 0xb4e790, 4)` | `(unique, 0x10000376, 4)` | P-code operation |
| | | | | | |
| 383 | `0x4ca687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 384 | `0x4ca68a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x4ca68a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x4ca68d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 387 | `0x4ca693` | **INT2FLOAT** | `(ram, 0xb4e7a8, 4)` | `(unique, 0x1000037a, 4)` | P-code operation |
| | | | | | |
| 388 | `0x4ca69d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x4ca69d` | **INT2FLOAT** | `(ram, 0xb4e7ac, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 390 | `0x4ca69d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x4ca6a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 392 | `0x4ca6a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x4ca6a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x4ca6ac` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 395 | `0x4ca6b2` | **INT2FLOAT** | `(ram, 0xb4e7c4, 4)` | `(unique, 0x1000037e, 4)` | P-code operation |
| | | | | | |
| 396 | `0x4ca6bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x4ca6bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x4ca6bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x4ca6bf` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 400 | `0x4ca6bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x4ca6c6` | **INT2FLOAT** | `(unique, 0x1000013f, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 402 | `0x4ca6ca` | **BRANCH** | `` | `(ram, 0x4ca725, 1)` | Unconditional jump to target address |
| | | | | | |
| 403 | `0x4ca6cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x4ca6cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x4ca6cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x4ca6cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x4ca6d2` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 408 | `0x4ca6e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x4ca6e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x4ca6e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x4ca6e8` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 412 | `0x4ca6f8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x4ca6f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x4ca701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x4ca701` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x4ca704` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 417 | `0x4ca707` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 418 | `0x4ca717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x4ca717` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x4ca71a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x4ca71a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 422 | `0x4ca71a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x4ca725` | **MULTIEQUAL** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x4ca725` | **MULTIEQUAL** | `(unique, 0x10000376, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4ca725` | **MULTIEQUAL** | `(unique, 0x1000037a, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x4ca725` | **MULTIEQUAL** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4ca725` | **MULTIEQUAL** | `(unique, 0x1000037e, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 428 | `0x4ca72b` | **COPY** | `(ram, 0xb4e778, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x4ca735` | **COPY** | `(ram, 0xb4e77c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x4ca742` | **COPY** | `(ram, 0xb4e780, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x4ca747` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000481, 4)` | Load value from memory address |
| 432 | `0x4ca747` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 433 | `0x4ca747` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 434 | `0x4ca747` | **CAST** | `(unique, 0x10000481, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x4ca74f` | **INT2FLOAT** | `(unique, 0x10000153, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 436 | `0x4ca753` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x4ca753` | **FLOAT_DIV** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000153, 4), (unique, 0x1000014f, 4)` | Floating-point division |
| 438 | `0x4ca753` | **INT2FLOAT** | `(unique, 0x1000014f, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 439 | `0x4ca753` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x4ca75c` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(unique, 0x10000485, 4), (const, 0x1e, 4)` | Integer addition |
| 441 | `0x4ca75c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x4ca75c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 443 | `0x4ca75c` | **CAST** | `(unique, 0x10000485, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 444 | `0x4ca75c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x4ca764` | **INT2FLOAT** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 446 | `0x4ca768` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x4ca768` | **FLOAT_DIV** | `(unique, 0x10000157, 4)` | `(unique, 0x1000015f, 4), (unique, 0x1000015b, 4)` | Floating-point division |
| 448 | `0x4ca768` | **INT2FLOAT** | `(unique, 0x1000015b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 449 | `0x4ca768` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x4ca76b` | **COPY** | `(ram, 0xb4e79c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x4ca770` | **COPY** | `(ram, 0xb4e794, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x4ca77a` | **COPY** | `(ram, 0xb4e798, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x4ca78a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000048d, 4)` | Load value from memory address |
| 454 | `0x4ca78a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 455 | `0x4ca78a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 456 | `0x4ca78a` | **CAST** | `(unique, 0x1000048d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x4ca792` | **INT2FLOAT** | `(unique, 0x1000016b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 458 | `0x4ca796` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x4ca796` | **FLOAT_DIV** | `(unique, 0x10000163, 4)` | `(unique, 0x1000016b, 4), (unique, 0x10000167, 4)` | Floating-point division |
| 460 | `0x4ca796` | **INT2FLOAT** | `(unique, 0x10000167, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 461 | `0x4ca796` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x4ca79f` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (const, 0x1e, 4)` | Integer addition |
| 463 | `0x4ca79f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x4ca79f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 465 | `0x4ca79f` | **CAST** | `(unique, 0x10000491, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 466 | `0x4ca79f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x4ca7a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x4ca7a3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 469 | `0x4ca7a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x4ca7aa` | **INT2FLOAT** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 471 | `0x4ca7ae` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x4ca7ae` | **FLOAT_DIV** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000177, 4), (unique, 0x10000173, 4)` | Floating-point division |
| 473 | `0x4ca7ae` | **INT2FLOAT** | `(unique, 0x10000173, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 474 | `0x4ca7ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x4ca7b1` | **COPY** | `(ram, 0xb4e7b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x4ca7b6` | **COPY** | `(ram, 0xb4e7b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x4ca7c0` | **COPY** | `(ram, 0xb4e7b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x4ca7d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000499, 4)` | Load value from memory address |
| 479 | `0x4ca7d0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 480 | `0x4ca7d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 481 | `0x4ca7d0` | **CAST** | `(unique, 0x10000499, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x4ca7d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x4ca7d4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 484 | `0x4ca7d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x4ca7db` | **INT2FLOAT** | `(unique, 0x10000183, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 486 | `0x4ca7df` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x4ca7df` | **FLOAT_DIV** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000183, 4), (unique, 0x1000017f, 4)` | Floating-point division |
| 488 | `0x4ca7df` | **INT2FLOAT** | `(unique, 0x1000017f, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 489 | `0x4ca7df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x4ca7e8` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(unique, 0x1000049d, 4), (const, 0x1e, 4)` | Integer addition |
| 491 | `0x4ca7e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x4ca7e8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 493 | `0x4ca7e8` | **CAST** | `(unique, 0x1000049d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 494 | `0x4ca7e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x4ca7f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 496 | `0x4ca7f4` | **INT2FLOAT** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 497 | `0x4ca7fb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x4ca7fb` | **FLOAT_DIV** | `(unique, 0x1000018f, 4)` | `(unique, 0x10000197, 4), (unique, 0x10000193, 4)` | Floating-point division |
| 499 | `0x4ca7fb` | **INT2FLOAT** | `(unique, 0x10000193, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 500 | `0x4ca7fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x4ca7fe` | **COPY** | `(ram, 0xb4e7d4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x4ca803` | **COPY** | `(ram, 0xb4e7cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x4ca80d` | **COPY** | `(ram, 0xb4e7d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x4ca81d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100004a5, 4)` | Load value from memory address |
| 505 | `0x4ca81d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 506 | `0x4ca81d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 507 | `0x4ca81d` | **CAST** | `(unique, 0x100004a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x4ca821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x4ca821` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 510 | `0x4ca821` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x4ca828` | **INT2FLOAT** | `(unique, 0x100001a3, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 512 | `0x4ca82c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x4ca82c` | **FLOAT_DIV** | `(unique, 0x1000019b, 4)` | `(unique, 0x100001a3, 4), (unique, 0x1000019f, 4)` | Floating-point division |
| 514 | `0x4ca82c` | **INT2FLOAT** | `(unique, 0x1000019f, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 515 | `0x4ca82c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x4ca835` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004a9, 4), (const, 0x1e, 4)` | Integer addition |
| 517 | `0x4ca835` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x4ca835` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 519 | `0x4ca835` | **CAST** | `(unique, 0x100004a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 520 | `0x4ca835` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x4ca839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x4ca839` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 523 | `0x4ca839` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x4ca840` | **INT2FLOAT** | `(unique, 0x100001af, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 525 | `0x4ca844` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x4ca844` | **FLOAT_DIV** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001ab, 4)` | Floating-point division |
| 527 | `0x4ca844` | **INT2FLOAT** | `(unique, 0x100001ab, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 528 | `0x4ca844` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x4ca84d` | **CALL** | `` | `(ram, 0x7fd810, 8), (const, 0xa, 4), (unique, 0x7600, 4)` | Direct function call |
| 530 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(unique, 0x10000113, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(unique, 0x10000117, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(unique, 0x1000014b, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(unique, 0x10000157, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(unique, 0x1000011b, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(unique, 0x10000163, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(unique, 0x1000016f, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(unique, 0x1000017b, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(unique, 0x1000018f, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(unique, 0x1000013f, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(unique, 0x1000019b, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(unique, 0x100001a7, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4ca84d` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4ca84d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4ca84d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4ca84d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4ca84d` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4ca84d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4ca84d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4ca84d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4ca84d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4ca84d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x4ca852` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x4ca859` | **CALL** | `` | `(ram, 0x7fd810, 8), (const, 0xb, 4), (unique, 0x7600, 4)` | Direct function call |
| 582 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4ca859` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4ca859` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4ca859` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4ca859` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4ca859` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4ca859` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4ca859` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4ca859` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4ca859` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4ca859` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 632 | `0x4ca85e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 633 | `0x4ca865` | **CALL** | `` | `(ram, 0x7fd810, 8), (const, 0xc, 4), (unique, 0x7600, 4)` | Direct function call |
| 634 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4ca865` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4ca865` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4ca865` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4ca865` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4ca865` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4ca865` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4ca865` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4ca865` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4ca865` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4ca865` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x4ca86a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 685 | `0x4ca871` | **CALL** | `` | `(ram, 0x7fd810, 8), (const, 0xe, 4), (unique, 0x7600, 4)` | Direct function call |
| 686 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4ca871` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4ca871` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4ca871` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4ca871` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4ca871` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4ca871` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4ca871` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4ca871` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4ca871` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4ca871` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 736 | `0x4ca876` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 737 | `0x4ca87d` | **CALL** | `` | `(ram, 0x7fd810, 8), (const, 0x9, 4), (unique, 0x7600, 4)` | Direct function call |
| 738 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4ca87d` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4ca87d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4ca87d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4ca87d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4ca87d` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4ca87d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4ca87d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4ca87d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4ca87d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4ca87d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 788 | `0x4ca882` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 789 | `0x4ca889` | **CALL** | `` | `(ram, 0x7fd810, 8), (const, 0x3, 4), (unique, 0x7600, 4)` | Direct function call |
| 790 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e770, 4)` | `(ram, 0xb4e770, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e774, 4)` | `(ram, 0xb4e774, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e778, 4)` | `(ram, 0xb4e778, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e77c, 4)` | `(ram, 0xb4e77c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e780, 4)` | `(ram, 0xb4e780, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e784, 4)` | `(ram, 0xb4e784, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e788, 4)` | `(ram, 0xb4e788, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e78c, 4)` | `(ram, 0xb4e78c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e790, 4)` | `(ram, 0xb4e790, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e794, 4)` | `(ram, 0xb4e794, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e798, 4)` | `(ram, 0xb4e798, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e79c, 4)` | `(ram, 0xb4e79c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7a0, 4)` | `(ram, 0xb4e7a0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7a4, 4)` | `(ram, 0xb4e7a4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7a8, 4)` | `(ram, 0xb4e7a8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7ac, 4)` | `(ram, 0xb4e7ac, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7b0, 4)` | `(ram, 0xb4e7b0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7b4, 4)` | `(ram, 0xb4e7b4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7b8, 4)` | `(ram, 0xb4e7b8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7bc, 4)` | `(ram, 0xb4e7bc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7c0, 4)` | `(ram, 0xb4e7c0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7c4, 4)` | `(ram, 0xb4e7c4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7c8, 4)` | `(ram, 0xb4e7c8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7cc, 4)` | `(ram, 0xb4e7cc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7d0, 4)` | `(ram, 0xb4e7d0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7d4, 4)` | `(ram, 0xb4e7d4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7d8, 4)` | `(ram, 0xb4e7d8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e7dc, 4)` | `(ram, 0xb4e7dc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4ca889` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4ca889` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4ca889` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4ca889` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4ca889` | **INDIRECT** | `(ram, 0xc9bff4, 4)` | `(ram, 0xc9bff4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4ca889` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4ca889` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4ca889` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4ca889` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4ca889` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4ca889` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4ca889` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4ca889` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4ca889` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)