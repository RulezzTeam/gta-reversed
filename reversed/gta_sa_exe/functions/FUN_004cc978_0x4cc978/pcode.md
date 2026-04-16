_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004cc978`

> **Function:** `FUN_004cc978` | **Entry:** `0x4cc978` | **Total ops:** 1204

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004cbd80` | `0x4cbd80` | — | [method.md](../FUN_004cbd80_0x4cbd80/method.md) | No |
| `?` | `0x858304` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| byte | byte | — |
| int | int | — |
| typedef HWND HWND__ * | typedef HWND HWND__ | — |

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
| 0 | `0x4cc97e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4cc980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4cc982` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4cc986` | **CBRANCH** | `` | `(ram, 0x4ccd47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4cc986` | **COPY** | `(unique, 0x10000351, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4cc990` | **LOAD** | `(unique, 0x10000379, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x4cc990` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x10000351, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4cc990` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4cc990` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4cc990` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (stack, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4cc990` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4cc990` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4cc990` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4cc990` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4cc990` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4cc990` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4cc990` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4cc990` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4cc990` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4cc990` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4cc992` | **LOAD** | `(unique, 0x1000037d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4cc992` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4cc992` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4cc995` | **LOAD** | `(unique, 0x10000381, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 36 | `0x4cc995` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 37 | `0x4cc995` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4cc99d` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x10000385, 4)` | Integer addition |
| 39 | `0x4cc99d` | **CAST** | `(unique, 0x10000385, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 40 | `0x4cc99d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4cc9a4` | **CBRANCH** | `` | `(ram, 0x4ccd23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4cc9aa` | **LOAD** | `(unique, 0x1000034d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4cc9aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4cc9aa` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000034d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 45 | `0x4cc9b7` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 46 | `0x4cc9c0` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000429, 4), (const, 0x23, 4)` | Integer addition |
| 47 | `0x4cc9c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4cc9c0` | **CAST** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 49 | `0x4cc9c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4cc9c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000230, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x4cc9c3` | **INT_AND** | `(unique, 0x10000230, 1)` | `(unique, 0x17000, 1), (const, 0x60, 1)` | Bitwise AND |
| | | | | | |
| 52 | `0x4cc9c6` | **CBRANCH** | `` | `(ram, 0x4cca01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4cc9c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4cc9c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x4cc9ce` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x45, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 56 | `0x4cc9ce` | **CBRANCH** | `` | `(ram, 0x4ccd23, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4cc9d7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Signed integer less-than (<) |
| 58 | `0x4cc9d7` | **CBRANCH** | `` | `(ram, 0x4ccd23, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4cc9e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x4cc9ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4cc9ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4cc9f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4cc9f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x4cc9f7` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 65 | `0x4cc9f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4cc9f7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 67 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4cc9f7` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4cc9f7` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4cc9f7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4cc9f7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4cc9f7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4cc9f7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4cc9f7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4cc9f7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4cc9f7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4cc9f7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4cc9f7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4cc9f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4cc9fc` | **BRANCH** | `` | `(ram, 0x4ccd23, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x4cca01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4cca01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x4cca04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x4cca06` | **CBRANCH** | `` | `(ram, 0x4ccd23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4cca0c` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Integer addition |
| 97 | `0x4cca0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x4cca0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4cca17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x4cca1c` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Integer addition |
| 101 | `0x4cca1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x4cca1c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 103 | `0x4cca1c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4cca1c` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4cca1c` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4cca1c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4cca1c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4cca1c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4cca1c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4cca1c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4cca1c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4cca1c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4cca1c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4cca1c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4cca1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4cca24` | **BRANCH** | `` | `(ram, 0x4ccd23, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x4cca29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 129 | `0x4cca29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x4cca2d` | **CBRANCH** | `` | `(ram, 0x4ccd23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x4cca33` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x1000038d, 4), (const, 0x9, 4)` | Integer addition |
| 132 | `0x4cca33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x4cca33` | **CAST** | `(unique, 0x1000038d, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 134 | `0x4cca33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4cca38` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(unique, 0x10000395, 4), (const, 0x23, 4)` | Integer addition |
| 136 | `0x4cca38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x4cca38` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x1000022c, 4), (const, 0x8, 4)` | Left bit shift |
| 138 | `0x4cca38` | **INT_ZEXT** | `(unique, 0x1000022c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x4cca38` | **CAST** | `(unique, 0x10000395, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 140 | `0x4cca38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4cca42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x4cca42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x4cca45` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 144 | `0x4cca49` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(unique, 0x1000039d, 4), (const, 0xa, 4)` | Integer addition |
| 145 | `0x4cca49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x4cca49` | **CAST** | `(unique, 0x1000039d, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 147 | `0x4cca49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4cca4c` | **INT_NEGATE** | `(register, 0x1c, 4)` | `(register, 0x1c, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 149 | `0x4cca4e` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 150 | `0x4cca51` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 151 | `0x4cca54` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 152 | `0x4cca54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x4cca5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x4cca5d` | **CBRANCH** | `` | `(ram, 0x4cca78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x4cca5f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x4cca61` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x4cca61` | **INT_2COMP** | `(unique, 0x100000d6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 158 | `0x4cca63` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000d6, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 159 | `0x4cca69` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 160 | `0x4cca6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4cca6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x4cca73` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 163 | `0x4cca73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x4cca73` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 165 | `0x4cca73` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4cca73` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4cca73` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4cca73` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4cca73` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4cca73` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4cca73` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4cca73` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4cca73` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4cca73` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4cca73` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4cca73` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4cca73` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4cca73` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4cca73` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4cca73` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4cca73` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4cca73` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4cca73` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4cca73` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4cca73` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4cca73` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4cca73` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4cca73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4cca76` | **BRANCH** | `` | `(ram, 0x4cca93, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x4cca78` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x4cca7a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x4cca7a` | **INT_2COMP** | `(unique, 0x100000f2, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 193 | `0x4cca7c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000f2, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 194 | `0x4cca82` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 195 | `0x4cca86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x4cca86` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x4cca8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x4cca8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x4cca90` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 200 | `0x4cca90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x4cca90` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 202 | `0x4cca90` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4cca90` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4cca90` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4cca90` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4cca90` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4cca90` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4cca90` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4cca90` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4cca90` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4cca90` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4cca90` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4cca90` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4cca90` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4cca90` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4cca90` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4cca90` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4cca90` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4cca90` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4cca90` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4cca90` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4cca90` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4cca90` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4cca90` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4cca90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4cca93` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4cca93` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4cca93` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4cca93` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x4cca93` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x4cca93` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x4cca93` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x4cca93` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4cca93` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x4cca93` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x4cca93` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x4cca93` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x4cca95` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 251 | `0x4cca97` | **CBRANCH** | `` | `(ram, 0x4ccd2f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4cca9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8876017c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x4ccaa3` | **CBRANCH** | `` | `(ram, 0x4ccd23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x4ccaaf` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x100003ad, 4), (const, 0x9, 4)` | Integer addition |
| 255 | `0x4ccaaf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x4ccaaf` | **CAST** | `(unique, 0x100003ad, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 257 | `0x4ccaaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x4ccab8` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x100003b5, 4), (const, 0xa, 4)` | Integer addition |
| 259 | `0x4ccab8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x4ccab8` | **CAST** | `(unique, 0x100003b5, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 261 | `0x4ccab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x4ccabb` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 263 | `0x4ccabe` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 264 | `0x4ccabe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x4ccac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x4ccac7` | **CBRANCH** | `` | `(ram, 0x4ccadf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x4ccac9` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x4ccacb` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x4ccacb` | **INT_2COMP** | `(unique, 0x1000012a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 270 | `0x4ccacd` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000012a, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 271 | `0x4ccad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x4ccad4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x4ccada` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 274 | `0x4ccada` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x4ccada` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 276 | `0x4ccada` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4ccada` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4ccada` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4ccada` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4ccada` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4ccada` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4ccada` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4ccada` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4ccada` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4ccada` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4ccada` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4ccada` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4ccada` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4ccada` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4ccada` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4ccada` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4ccada` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4ccada` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4ccada` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4ccada` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4ccada` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4ccada` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4ccada` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4ccada` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x4ccadd` | **BRANCH** | `` | `(ram, 0x4ccaf7, 1)` | Unconditional jump to target address |
| | | | | | |
| 301 | `0x4ccadf` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x4ccae1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x4ccae1` | **INT_2COMP** | `(unique, 0x10000146, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 304 | `0x4ccae3` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000146, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 305 | `0x4ccaea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x4ccaea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x4ccaef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x4ccaef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x4ccaf4` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 310 | `0x4ccaf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x4ccaf4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 312 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4ccaf4` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4ccaf4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4ccaf4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4ccaf4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4ccaf4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4ccaf4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4ccaf4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4ccaf4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4ccaf4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4ccaf4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4ccaf4` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4ccaf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x4ccaf7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4ccaf7` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4ccaf7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4ccaf7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4ccaf7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4ccaf7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x4ccaf7` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x4ccaf7` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x4ccaf7` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x4ccaf7` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x4ccaf7` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x4ccaf7` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x4ccafe` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc9c048, 4), (const, 0x4, 4)` | Integer multiplication |
| 361 | `0x4ccafe` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x100003c5, 4), (unique, 0x100002cd, 4)` | Integer addition |
| 362 | `0x4ccafe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 363 | `0x4ccafe` | **PTRSUB** | `(unique, 0x10000289, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 364 | `0x4ccafe` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x6d00, 4), (const, 0x3, 4)` | Integer addition |
| 365 | `0x4ccafe` | **CAST** | `(unique, 0x100003c5, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| 366 | `0x4ccafe` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x4ccb05` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x100003cd, 4), (const, 0x23, 4)` | Integer addition |
| 368 | `0x4ccb05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 369 | `0x4ccb05` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4ccb05` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4ccb05` | **CAST** | `(unique, 0x100003cd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 383 | `0x4ccb05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x4ccb0e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc9c048, 4), (const, 0x4, 4)` | Integer multiplication |
| 385 | `0x4ccb0e` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x100003d5, 4), (unique, 0x100002d1, 4)` | Integer addition |
| 386 | `0x4ccb0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 387 | `0x4ccb0e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 388 | `0x4ccb0e` | **PTRSUB** | `(unique, 0x10000279, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x4ccb0e` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| 390 | `0x4ccb0e` | **CAST** | `(unique, 0x100003d5, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| 391 | `0x4ccb0e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x4ccb16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 393 | `0x4ccb16` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4ccb16` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4ccb16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x4ccb19` | **BRANCH** | `` | `(ram, 0x4ccd0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x4ccb1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 409 | `0x4ccb1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 410 | `0x4ccb22` | **CBRANCH** | `` | `(ram, 0x4ccbdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x4ccb2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 412 | `0x4ccb30` | **CBRANCH** | `` | `(ram, 0x4ccb48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x4ccb34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbd80, 8), (const, 0x49, 4)` | Direct function call |
| 414 | `0x4ccb34` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4ccb34` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4ccb34` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4ccb34` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4ccb34` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4ccb34` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4ccb34` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4ccb34` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4ccb34` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4ccb34` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4ccb34` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4ccb34` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x4ccb3c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 438 | `0x4ccb3e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 439 | `0x4ccb3e` | **INT_2COMP** | `(unique, 0x10000176, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 440 | `0x4ccb40` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000176, 4), (const, 0xfffffff9, 4)` | Bitwise AND |
| | | | | | |
| 441 | `0x4ccb43` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 442 | `0x4ccb46` | **BRANCH** | `` | `(ram, 0x4ccb8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 443 | `0x4ccb48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 444 | `0x4ccb4b` | **CBRANCH** | `` | `(ram, 0x4ccb92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x4ccb4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbd80, 8), (const, 0x4b, 4)` | Direct function call |
| 446 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4ccb4f` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4ccb4f` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4ccb4f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4ccb4f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4ccb4f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4ccb4f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4ccb4f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4ccb4f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4ccb4f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4ccb4f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4ccb4f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x4ccb57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 470 | `0x4ccb59` | **CBRANCH** | `` | `(ram, 0x4ccb64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x4ccb5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4b, 4)` | Store value to memory address |
| 472 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4ccb5b` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4ccb5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x4ccb62` | **BRANCH** | `` | `(ram, 0x4ccb92, 1)` | Unconditional jump to target address |
| | | | | | |
| 487 | `0x4ccb66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbd80, 8), (const, 0x4f, 4)` | Direct function call |
| 488 | `0x4ccb66` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4ccb66` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4ccb66` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4ccb66` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4ccb66` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4ccb66` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4ccb66` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4ccb66` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4ccb66` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4ccb66` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4ccb66` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4ccb66` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x4ccb6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 512 | `0x4ccb70` | **CBRANCH** | `` | `(ram, 0x4ccb7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x4ccb72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4f, 4)` | Store value to memory address |
| 514 | `0x4ccb72` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4ccb72` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4ccb72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 528 | `0x4ccb79` | **BRANCH** | `` | `(ram, 0x4ccb92, 1)` | Unconditional jump to target address |
| | | | | | |
| 529 | `0x4ccb7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbd80, 8), (const, 0x47, 4)` | Direct function call |
| 530 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4ccb7d` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4ccb7d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4ccb7d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4ccb7d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4ccb7d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4ccb7d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4ccb7d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4ccb7d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4ccb7d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4ccb7d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4ccb7d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 553 | `0x4ccb85` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 554 | `0x4ccb87` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 555 | `0x4ccb87` | **INT_2COMP** | `(unique, 0x1000019a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 556 | `0x4ccb89` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000019a, 4), (const, 0xfffffffa, 4)` | Bitwise AND |
| | | | | | |
| 557 | `0x4ccb8c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4d, 4)` | Integer addition |
| | | | | | |
| 558 | `0x4ccb8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 559 | `0x4ccb8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x4ccb8f` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4ccb8f` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x4ccb8f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x4ccb8f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x4ccb8f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4ccb8f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x4ccb8f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x4ccb8f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x4ccb8f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x4ccb8f` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x4ccb8f` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x4ccb8f` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x4ccb8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x4ccb92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4), (ram, 0xc9bee4, 4...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4), (ram, 0xc9bee8, 4...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4), (ram, 0xc9c040, 4...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4), (ram, 0xc9c044, 4...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4), (ram, 0xc9c050, 4...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4), (ram, 0xc9c054, 4...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x4ccb92` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4), (ram, 0xc9c068, 4...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x4ccb92` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (stack, 0x4, 4), (...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x4ccb92` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x4ccb92` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x4ccb92` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x4ccb92` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x4ccb92` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x4ccb92` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x4ccb92` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x4ccb92` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x4ccb92` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x4ccb92` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x4ccb98` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x4ccb9d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 624 | `0x4ccb9d` | **CBRANCH** | `` | `(ram, 0x4ccba1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 625 | `0x4ccb9d` | **COPY** | `(unique, 0x1000035d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x4ccb9f` | **COPY** | `(unique, 0x10000361, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x4ccba1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x4ccba1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000035d, 4), (unique, 0x10000361, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x4ccba1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x4ccba7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x4ccbac` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 632 | `0x4ccbac` | **CBRANCH** | `` | `(ram, 0x4ccbb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 633 | `0x4ccbac` | **COPY** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x4ccbae` | **COPY** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x4ccbb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000359, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 636 | `0x4ccbbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 637 | `0x4ccbca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x4ccbca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x4ccbd1` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 640 | `0x4ccbd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x4ccbd1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x4,...` | Indirect (virtual/computed) function call |
| 642 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4ccbd1` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4ccbd1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4ccbd1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4ccbd1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4ccbd1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4ccbd1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4ccbd1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4ccbd1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4ccbd1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4ccbd1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4ccbd1` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4ccbd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x4ccbd6` | **BRANCH** | `` | `(ram, 0x4ccd23, 1)` | Unconditional jump to target address |
| | | | | | |
| 667 | `0x4ccbe1` | **PTRSUB** | `(unique, 0x10000421, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 668 | `0x4ccbe1` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x4ccbe7` | **CALL** | `` | `(ram, 0x858304, 8), (ram, 0xc97c1c, 4), (unique, 0x7600, 4)` | Direct function call |
| 670 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4ccbe7` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4ccbe7` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4ccbe7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4ccbe7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4ccbe7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4ccbe7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4ccbe7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4ccbe7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4ccbe7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4ccbe7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4ccbe7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x4ccbf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 694 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4ccbf5` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4ccbf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x4ccbf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 709 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4ccbf8` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4ccbf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x4ccc01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (ram, 0xc97c2c, 4)` | Store value to memory address |
| 724 | `0x4ccc01` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4ccc01` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x4ccc09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c068, 4)` | Store value to memory address |
| 738 | `0x4ccc09` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4ccc09` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4ccc09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 752 | `0x4ccc0c` | **BRANCH** | `` | `(ram, 0x4ccd23, 1)` | Unconditional jump to target address |
| | | | | | |
| 753 | `0x4ccc11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x4ccc11` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x4ccc14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 756 | `0x4ccc16` | **CBRANCH** | `` | `(ram, 0x4ccca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 757 | `0x4ccc1c` | **LOAD** | `(unique, 0x10000405, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 758 | `0x4ccc1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 759 | `0x4ccc1c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x4ccc1f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x4ccc24` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 762 | `0x4ccc29` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| 763 | `0x4ccc29` | **COPY** | `(unique, 0x10000365, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 764 | `0x4ccc29` | **COPY** | `(unique, 0x1000036d, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 765 | `0x4ccc2d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 766 | `0x4ccc2d` | **CBRANCH** | `` | `(ram, 0x4ccc2f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 767 | `0x4ccc2d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 768 | `0x4ccc2d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 769 | `0x4ccc2d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 770 | `0x4ccc2d` | **BRANCH** | `` | `(ram, 0x4ccc2d, 1)` | Unconditional jump to target address |
| 771 | `0x4ccc2d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x4ccc2d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000365, 4), (unique, 0x10000369, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x4ccc2d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000036d, 4), (unique, 0x10000371, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x4ccc2d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4ccc2d` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x4ccc2d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4ccc2d` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x4ccc2d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4ccc2d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x4ccc2d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4ccc2d` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x4ccc2d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 783 | `0x4ccc2d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 784 | `0x4ccc2d` | **COPY** | `(unique, 0x10000369, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 785 | `0x4ccc2d` | **COPY** | `(unique, 0x10000371, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x4ccc2f` | **PTRSUB** | `(unique, 0x10000409, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| 787 | `0x4ccc2f` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x4ccc39` | **CALL** | `` | `(ram, 0x858304, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 789 | `0x4ccc39` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc9bee4, 4)` | `(ram, 0xc9bee4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc9bee8, 4)` | `(ram, 0xc9bee8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4ccc39` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4ccc39` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4ccc39` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4ccc39` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4ccc39` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4ccc39` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4ccc39` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4ccc39` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4ccc39` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4ccc39` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x10000375, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4ccc39` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4ccc39` | **COPY** | `(unique, 0x10000375, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)