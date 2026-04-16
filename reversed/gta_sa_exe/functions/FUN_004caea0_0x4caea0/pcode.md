_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004caea0`

> **Function:** `FUN_004caea0` | **Entry:** `0x4caea0` | **Total ops:** 898

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ff070` | `0x7ff070` | — | [method.md](../FUN_007ff070_0x7ff070/method.md) | No |
| `FUN_007fee20` | `0x7fee20` | — | [method.md](../FUN_007fee20_0x7fee20/method.md) | No |
| `FUN_007f5f20` | `0x7f5f20` | — | [method.md](../FUN_007f5f20_0x7f5f20/method.md) | No |
| `FUN_007f5ef0` | `0x7f5ef0` | — | [method.md](../FUN_007f5ef0_0x7f5ef0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c9f90` | `0x4c9f90` | — | [method.md](../FUN_004c9f90_0x4c9f90/method.md) | No |
| `FUN_004ca290` | `0x4ca290` | — | [method.md](../FUN_004ca290_0x4ca290/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| uint * | uint | — |
| int[6] | int[6 | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| undefined2 * | undefined2 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb4e9e4` | `DAT_00b4e9e4` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b4e9e4/code.c) | [references.md](../../data/globals/DAT_00b4e9e4/references.md) |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4caea5` | **LOAD** | `(unique, 0x10000407, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4caea5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4caea5` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000407, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4caebc` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x4caec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4caec3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 6 | `0x4caec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4caec7` | **CBRANCH** | `` | `(ram, 0x4caef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4caecb` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(unique, 0x10000498, 4), (const, 0x23, 4)` | Integer addition |
| 9 | `0x4caecb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4caecb` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x100002eb, 4), (const, 0x8, 4)` | Left bit shift |
| 11 | `0x4caecb` | **INT_ZEXT** | `(unique, 0x100002eb, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4caecb` | **CAST** | `(unique, 0x10000498, 4)` | `(ram, 0xb4e9e4, 4)` | Type cast without changing bit representation |
| 13 | `0x4caecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4caece` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4caed2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x4caed9` | **CALL** | `` | `(ram, 0x7ff070, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 17 | `0x4caed9` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4caed9` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4caed9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4caed9` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4caed9` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4caed9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4caed9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x4caee3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x4caee8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x4caeed` | **CALL** | `` | `(ram, 0x7fee20, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 27 | `0x4caeed` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4caeed` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4caeed` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4caeed` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4caeed` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4caeed` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4caeed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x4caef5` | **BRANCH** | `` | `(ram, 0x4caefb, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x4caef7` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4caefb` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4caefb` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4caefb` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4caefb` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4caefb` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4caefb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4caefb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x4caf03` | **CALL** | `` | `(ram, 0x7f5f20, 8), (const, 0x0, 4), (ram, 0xc97c30, 4)` | Direct function call |
| 44 | `0x4caf03` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4caf03` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4caf03` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4caf03` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4caf03` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4caf03` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4caf03` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x4caf0f` | **CALL** | `` | `(ram, 0x7f5ef0, 8), (ram, 0xc97c2c, 4)` | Direct function call |
| 52 | `0x4caf0f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4caf0f` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4caf0f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4caf0f` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4caf0f` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4caf0f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4caf0f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4caf1a` | **LOAD** | `(unique, 0x1000040b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4caf1a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x4caf1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4caf1a` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000040b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 63 | `0x4caf1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x4caf20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4caf20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4caf23` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 67 | `0x4caf25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4caf25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4caf2b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 70 | `0x4caf31` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x100004a0, 4), (const, 0x1e, 4)` | Integer addition |
| 71 | `0x4caf31` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x4caf31` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x4caf31` | **CAST** | `(unique, 0x100004a0, 4)` | `(ram, 0xb4e9e4, 4)` | Type cast without changing bit representation |
| 74 | `0x4caf31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4caf35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4caf35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4caf48` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 78 | `0x4caf4c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 79 | `0x4caf4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x4caf62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x4caf65` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 82 | `0x4caf65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x4caf65` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x1, 4)...` | Indirect (virtual/computed) function call |
| 84 | `0x4caf65` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4caf65` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4caf65` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4caf65` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4caf65` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4caf65` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4caf65` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4caf65` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4caf65` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4caf65` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x8, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4caf65` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4caf65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4caf6d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4caf76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 98 | `0x4caf76` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 99 | `0x4caf76` | **COPY** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4)` | Direct copy/assignment of a value |
| 100 | `0x4caf76` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 101 | `0x4caf76` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 102 | `0x4caf76` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4caf77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb4e9e4, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x4caf83` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(unique, 0x17200, 4), (ram, 0xb4e9e0, 4)` | Integer addition |
| 105 | `0x4caf83` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4caf85` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x4caf8c` | **LOAD** | `(unique, 0x100004cc, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 108 | `0x4caf8c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4caf8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x4caf93` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 111 | `0x4caf93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x4caf93` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 113 | `0x4caf93` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4caf93` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4caf93` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4caf93` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4caf93` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4caf93` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4caf93` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x7600, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4caf93` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4caf93` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4caf93` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4caf93` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4caf93` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4caf93` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4caf93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4caf93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4caf9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x4caf9c` | **CBRANCH** | `` | `(ram, 0x4cb05b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4cafaa` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x100004d4, 4), (const, 0x23, 4)` | Integer addition |
| 131 | `0x4cafaa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4cafaa` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100002f1, 4), (const, 0x8, 4)` | Left bit shift |
| 133 | `0x4cafaa` | **INT_ZEXT** | `(unique, 0x100002f1, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x4cafaa` | **CAST** | `(unique, 0x100004d4, 4)` | `(ram, 0xb4e9e4, 4)` | Type cast without changing bit representation |
| 135 | `0x4cafaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4cafad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x4cafb3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x4cafb8` | **CALL** | `` | `(ram, 0x7ff070, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 139 | `0x4cafb8` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4cafb8` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4cafb8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4cafb8` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4cafb8` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4cafb8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4cafb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4cafb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x4cafc2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x4cafc7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x4cafcc` | **CALL** | `` | `(ram, 0x7fee20, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 150 | `0x4cafcc` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4cafcc` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4cafcc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4cafcc` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4cafcc` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4cafcc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4cafcc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4cafcc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x4cafd1` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(unique, 0x100004dc, 4), (const, 0x9, 4)` | Integer addition |
| 159 | `0x4cafd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x4cafd1` | **CAST** | `(unique, 0x100004dc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 161 | `0x4cafd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4cafd4` | **LOAD** | `(unique, 0x100004e4, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 163 | `0x4cafd4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4cafd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x4cafdb` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 166 | `0x4cafdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x4cafdd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x4cafe4` | **CBRANCH** | `` | `(ram, 0x4caff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4cafe9` | **INT_RIGHT** | `(unique, 0x1000010d, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 170 | `0x4cafee` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 171 | `0x4cafee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x4cafee` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 173 | `0x4cafee` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4cafee` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4cafee` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4cafee` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4cafee` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4cafee` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4cafee` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4cafee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4cafee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4caff1` | **BRANCH** | `` | `(ram, 0x4caff7, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x4caff4` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 184 | `0x4caff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x4caff4` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 186 | `0x4caff4` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4caff4` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4caff4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4caff4` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4caff4` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4caff4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4caff4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4caff4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4caff4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4caff7` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4caff7` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4caff7` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4caff7` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4caff7` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4caff7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4caff7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4caff7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x4caffd` | **LOAD** | `(unique, 0x1000040f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x4caffd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 205 | `0x4caffd` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4caffd` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000040f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 207 | `0x4cb001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0x4cb003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x4cb003` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x4cb006` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 211 | `0x4cb008` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 212 | `0x4cb00e` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(unique, 0x100004f0, 4), (const, 0x1e, 4)` | Integer addition |
| 213 | `0x4cb00e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x4cb00e` | **CAST** | `(unique, 0x100004f0, 4)` | `(ram, 0xb4e9e4, 4)` | Type cast without changing bit representation |
| 215 | `0x4cb00e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x4cb01a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x4cb01a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000457, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4cb01a` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4cb01a` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4cb01a` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4cb01a` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4cb01a` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4cb01a` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4cb01a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4cb01a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4cb01a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4cb01a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4cb01a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4cb01a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x4cb01d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x4cb01d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x4cb021` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 233 | `0x4cb023` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 234 | `0x4cb025` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x4cb03c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 236 | `0x4cb03f` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 237 | `0x4cb03f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x4cb03f` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 239 | `0x4cb03f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4cb03f` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4cb03f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4cb03f` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4cb03f` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4cb03f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4cb03f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4cb03f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4cb03f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4cb03f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4cb03f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4cb03f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4cb03f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x4cb049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa0, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x4cb04c` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 254 | `0x4cb04c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x4cb04c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa0, 4)` | Indirect (virtual/computed) function call |
| 256 | `0x4cb04c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4cb04c` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4cb04c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4cb04c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4cb04c` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4cb04c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4cb04c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4cb04c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4cb04c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4cb04c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4cb04c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4cb04c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4cb051` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x4cb05a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 270 | `0x4cb05a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 271 | `0x4cb05a` | **COPY** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4)` | Direct copy/assignment of a value |
| 272 | `0x4cb05a` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 273 | `0x4cb05a` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 274 | `0x4cb05a` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x4cb064` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x4cb069` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x4cb06b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c9f90, 8), (unique, 0x7600, 4), (ram, 0xb4e9e4, ...` | Direct function call |
| 278 | `0x4cb06b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4cb06b` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4cb06b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4cb06b` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4cb06b` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4cb06b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4cb06b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4cb06b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4cb06b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4cb06b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4cb06b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4cb06b` | **COPY** | `(unique, 0x1000041f, 4)` | `(ram, 0xb4e9e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x4cb073` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x4cb075` | **CBRANCH** | `` | `(ram, 0x4cb367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x4cb081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x4cb081` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x4cb084` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x4cb087` | **CBRANCH** | `` | `(ram, 0x4cb0cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x4cb089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x4cb089` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x4cb08e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 299 | `0x4cb08e` | **CBRANCH** | `` | `(ram, 0x4cb34a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x4cb094` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x4cb094` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x4cb097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x4cb097` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x4cb097` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x4cb097` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4cb097` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4cb097` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4cb097` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4cb097` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x4cb097` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x4cb09e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 312 | `0x4cb0a0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 313 | `0x4cb0a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x4cb0a2` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 315 | `0x4cb0a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x4cb0a6` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 317 | `0x4cb0a8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x4cb0ac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 319 | `0x4cb0ac` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 320 | `0x4cb0ac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x4cb0af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 322 | `0x4cb0af` | **CBRANCH** | `` | `(ram, 0x4cb0c2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x4cb0b1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x4cb0b1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x4cb0b1` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x4cb0b1` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x4cb0b1` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x4cb0b1` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x4cb0b1` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x4cb0b5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 331 | `0x4cb0b5` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4cb0b5` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4cb0b5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4cb0b5` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4cb0b5` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x4cb0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x4cb0b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x4cb0ba` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x4cb0bd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 340 | `0x4cb0c0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 341 | `0x4cb0c0` | **CBRANCH** | `` | `(ram, 0x4cb0b1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x4cb0c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x4cb0c2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x4cb0c2` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x4cb0c2` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x4cb0c2` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x4cb0c2` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4cb0c2` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4cb0c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x4cb0c5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 351 | `0x4cb0c8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 352 | `0x4cb0c8` | **CBRANCH** | `` | `(ram, 0x4cb097, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x4cb0cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 354 | `0x4cb0d2` | **CBRANCH** | `` | `(ram, 0x4cb120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x4cb0d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x4cb0d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x4cb0d7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x4cb0db` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 359 | `0x4cb0db` | **CBRANCH** | `` | `(ram, 0x4cb34a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x4cb0e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x4cb0e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x4cb0e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x4cb0e4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x4cb0e4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4cb0e4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4cb0e4` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4cb0e4` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4cb0e4` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4cb0e4` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4cb0e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x4cb0eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x4cb0ed` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 373 | `0x4cb0ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x4cb0ef` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 375 | `0x4cb0ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x4cb0f3` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 377 | `0x4cb0f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 378 | `0x4cb0f5` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 379 | `0x4cb0f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x4cb0f8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x4cb0fc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 382 | `0x4cb0fc` | **CBRANCH** | `` | `(ram, 0x4cb113, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x4cb100` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4cb100` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4cb100` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4cb100` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4cb100` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4cb100` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4cb100` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4cb100` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 391 | `0x4cb105` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 392 | `0x4cb105` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4cb105` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4cb105` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4cb105` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4cb105` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x4cb108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x4cb108` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x4cb10b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x4cb10e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 401 | `0x4cb111` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 402 | `0x4cb111` | **CBRANCH** | `` | `(ram, 0x4cb100, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x4cb113` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x4cb113` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4cb113` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4cb113` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4cb113` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4cb113` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x4cb113` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x4cb113` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x4cb116` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 412 | `0x4cb119` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 413 | `0x4cb119` | **CBRANCH** | `` | `(ram, 0x4cb0e4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x4cb120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 415 | `0x4cb123` | **CBRANCH** | `` | `(ram, 0x4cb34f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x4cb129` | **LOAD** | `(unique, 0x10000504, 4)` | `(const, 0x1a1, 4), (ram, 0xb4e9e4, 4)` | Load value from memory address |
| 417 | `0x4cb129` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x4cb12c` | **COPY** | `(unique, 0x1000045b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x4cb130` | **MULTIEQUAL** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045b, 4), (unique, 0x1000045f, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4cb130` | **COPY** | `(register, 0x14, 4)` | `(unique, 0x10000463, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x4cb132` | **LOAD** | `(unique, 0x10000508, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 422 | `0x4cb132` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x4cb134` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 424 | `0x4cb136` | **CBRANCH** | `` | `(ram, 0x4cb130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 425 | `0x4cb136` | **COPY** | `(unique, 0x1000045f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x4cb13e` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x1000050c, 4), (unique, 0x100003af, 4)` | Integer addition |
| 427 | `0x4cb13e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 428 | `0x4cb13e` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4, 4)` | Integer addition |
| 429 | `0x4cb13e` | **CAST** | `(unique, 0x1000050c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 430 | `0x4cb13e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x4cb146` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 432 | `0x4cb149` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000017e, 4), (const, 0xff, 4)` | Bitwise AND |
| 433 | `0x4cb149` | **INT_RIGHT** | `(unique, 0x1000017e, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 434 | `0x4cb150` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffffa, 2)` | Zero-extend integer to a larger bit-width |
| 435 | `0x4cb150` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 436 | `0x4cb159` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 437 | `0x4cb15c` | **INT_ZEXT** | `(unique, 0x10000182, 4)` | `(unique, 0x10000186, 2)` | Zero-extend integer to a larger bit-width |
| 438 | `0x4cb15c` | **INT_RIGHT** | `(unique, 0x10000186, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 439 | `0x4cb15f` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x4cb162` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x4cb167` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x4cb177` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 443 | `0x4cb177` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x4cb180` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 445 | `0x4cb180` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x4cb180` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 447 | `0x4cb180` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x4cb180` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x4cb180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x4cb180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 451 | `0x4cb188` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x4cb188` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x4cb188` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 454 | `0x4cb190` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 455 | `0x4cb192` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 456 | `0x4cb192` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x4cb192` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 458 | `0x4cb19a` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 459 | `0x4cb19e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 460 | `0x4cb19e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x4cb19e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 462 | `0x4cb1a2` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 463 | `0x4cb1a4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000182, 4)` | Integer subtraction |
| | | | | | |
| 464 | `0x4cb1aa` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 465 | `0x4cb1ad` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 466 | `0x4cb1b4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 467 | `0x4cb1b8` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 468 | `0x4cb1bd` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 469 | `0x4cb1c0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 470 | `0x4cb1c2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 471 | `0x4cb1c4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 472 | `0x4cb1c6` | **CBRANCH** | `` | `(ram, 0x4cb1da, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 473 | `0x4cb1c6` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 474 | `0x4cb1c6` | **COPY** | `(unique, 0x1000044f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x4cb1c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 476 | `0x4cb1ce` | **INT_LEFT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 477 | `0x4cb1d4` | **CBRANCH** | `` | `(ram, 0x4cb307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 478 | `0x4cb1d4` | **COPY** | `(unique, 0x10000453, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 479 | `0x4cb1d4` | **COPY** | `(unique, 0x10000467, 1)` | `(stack, 0xffffffffffffffac, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x4cb1da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 481 | `0x4cb1da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x4cb1da` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 483 | `0x4cb1da` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000044f, 4), (unique, 0x10000453, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4cb1da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x4cb1e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 486 | `0x4cb1e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x4cb1e2` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 488 | `0x4cb1ea` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 489 | `0x4cb1ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 490 | `0x4cb1ec` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 491 | `0x4cb1f3` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 492 | `0x4cb1f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 493 | `0x4cb1f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x4cb1f7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 495 | `0x4cb1fb` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 496 | `0x4cb1fd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000182, 4)` | Integer subtraction |
| | | | | | |
| 497 | `0x4cb203` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 498 | `0x4cb206` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 499 | `0x4cb20d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 500 | `0x4cb211` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 501 | `0x4cb216` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 502 | `0x4cb219` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 503 | `0x4cb21b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 504 | `0x4cb21d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 505 | `0x4cb21f` | **CBRANCH** | `` | `(ram, 0x4cb235, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 506 | `0x4cb21f` | **COPY** | `(unique, 0x10000447, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x4cb225` | **INT_ADD** | `(register, 0xc, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 508 | `0x4cb227` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x4cb229` | **INT_LEFT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000030b, 4), (const, 0x18, 4)` | Left bit shift |
| 510 | `0x4cb229` | **INT_ZEXT** | `(unique, 0x1000030b, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 511 | `0x4cb22f` | **CBRANCH** | `` | `(ram, 0x4cb307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 512 | `0x4cb22f` | **COPY** | `(unique, 0x1000044b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x4cb235` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 514 | `0x4cb235` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x4cb235` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 516 | `0x4cb235` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000447, 4), (unique, 0x1000044b, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x4cb235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x4cb23d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 519 | `0x4cb23d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x4cb23d` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 521 | `0x4cb245` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 522 | `0x4cb247` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 523 | `0x4cb247` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x4cb247` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 525 | `0x4cb24f` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 526 | `0x4cb253` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 527 | `0x4cb253` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x4cb253` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 529 | `0x4cb257` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 530 | `0x4cb259` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000182, 4)` | Integer subtraction |
| | | | | | |
| 531 | `0x4cb25f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 532 | `0x4cb262` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 533 | `0x4cb269` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 534 | `0x4cb26d` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 535 | `0x4cb272` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 536 | `0x4cb275` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 537 | `0x4cb277` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 538 | `0x4cb279` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 539 | `0x4cb27b` | **CBRANCH** | `` | `(ram, 0x4cb28e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 540 | `0x4cb27b` | **COPY** | `(unique, 0x1000043f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x4cb281` | **INT_ADD** | `(register, 0xc, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2, 1)` | Integer addition |
| | | | | | |
| 542 | `0x4cb284` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 543 | `0x4cb286` | **INT_LEFT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000030f, 4), (const, 0x18, 4)` | Left bit shift |
| 544 | `0x4cb286` | **INT_ZEXT** | `(unique, 0x1000030f, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 545 | `0x4cb28c` | **CBRANCH** | `` | `(ram, 0x4cb307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 546 | `0x4cb28c` | **COPY** | `(unique, 0x10000443, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x4cb28e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 548 | `0x4cb28e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x4cb28e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 550 | `0x4cb28e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000043f, 4), (unique, 0x10000443, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x4cb28e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 552 | `0x4cb296` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 553 | `0x4cb296` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x4cb296` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 555 | `0x4cb29e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 556 | `0x4cb2a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 557 | `0x4cb2a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x4cb2a0` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 559 | `0x4cb2a8` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 560 | `0x4cb2ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 561 | `0x4cb2ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x4cb2ac` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 563 | `0x4cb2b0` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 564 | `0x4cb2b2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000182, 4)` | Integer subtraction |
| | | | | | |
| 565 | `0x4cb2b8` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 566 | `0x4cb2bb` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 567 | `0x4cb2c2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 568 | `0x4cb2c6` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 569 | `0x4cb2cb` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 570 | `0x4cb2ce` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 571 | `0x4cb2d0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 572 | `0x4cb2d2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 573 | `0x4cb2d4` | **CBRANCH** | `` | `(ram, 0x4cb2e9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x4cb2da` | **INT_ADD** | `(register, 0xc, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3, 1)` | Integer addition |
| | | | | | |
| 575 | `0x4cb2dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 576 | `0x4cb2df` | **INT_LEFT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000313, 4), (const, 0x18, 4)` | Left bit shift |
| 577 | `0x4cb2df` | **INT_ZEXT** | `(unique, 0x10000313, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 578 | `0x4cb2e5` | **CBRANCH** | `` | `(ram, 0x4cb307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x4cb2e9` | **SUBPIECE** | `(stack, 0xffffffffffffffa7, 1)` | `(unique, 0x10000413, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 580 | `0x4cb2e9` | **INT_RIGHT** | `(unique, 0x10000413, 4)` | `(unique, 0x10000518, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 581 | `0x4cb2e9` | **COPY** | `(unique, 0x1000043b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 582 | `0x4cb2e9` | **CAST** | `(unique, 0x10000518, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x4cb2ed` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000043b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x4cb2ed` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(stack, 0xffffffffffffffa7, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x4cb2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 586 | `0x4cb2f1` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 587 | `0x4cb2f4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x4cb2f7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 589 | `0x4cb301` | **CBRANCH** | `` | `(ram, 0x4cb180, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x4cb307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x4cb307` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000467, 1), (register, 0xc, 1), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x4cb307` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 593 | `0x4cb310` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x4cb314` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 595 | `0x4cb314` | **CBRANCH** | `` | `(ram, 0x4cb34a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x4cb316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x4cb316` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x4cb320` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x4cb320` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x4cb320` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x4cb320` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x4cb320` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x4cb320` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x4cb320` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x4cb320` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x4cb320` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x4cb323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 608 | `0x4cb325` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 609 | `0x4cb327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x4cb327` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 611 | `0x4cb327` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 612 | `0x4cb32b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 613 | `0x4cb32d` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc0, 4)` | Integer addition |
| 614 | `0x4cb32d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x4cb331` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x4cb335` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 617 | `0x4cb335` | **CBRANCH** | `` | `(ram, 0x4cb342, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x4cb337` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 619 | `0x4cb337` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x4cb337` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x4cb337` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4cb337` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x4cb337` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4cb337` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x4cb337` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4cb337` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x4cb337` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4cb337` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x4cb337` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4cb337` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 631 | `0x4cb339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x4cb339` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x4cb33c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 634 | `0x4cb33d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 635 | `0x4cb340` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 636 | `0x4cb340` | **CBRANCH** | `` | `(ram, 0x4cb337, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x4cb342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x4cb342` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x4cb342` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x4cb342` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x4cb342` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x4cb342` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x4cb342` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x4cb342` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x4cb345` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 646 | `0x4cb348` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 647 | `0x4cb348` | **CBRANCH** | `` | `(ram, 0x4cb320, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 648 | `0x4cb34a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 649 | `0x4cb34a` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x4cb34a` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x4cb34a` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x4cb34a` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x4cb34a` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x4cb34a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x4cb34a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x4cb34a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 657 | `0x4cb34f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x4cb34f` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x4cb34f` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x4cb34f` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x4cb34f` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x4cb34f` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x4cb34f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x4cb34f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x4cb34f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 666 | `0x4cb357` | **CALL** | `` | `(ram, 0x4ca290, 8), (stack, 0xffffffffffffffc0, 4), (uniq...` | Direct function call |
| 667 | `0x4cb357` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4cb357` | **INDIRECT** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4cb357` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4cb357` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4cb357` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4cb357` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4cb357` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4cb357` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4cb357` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x4cb35f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 677 | `0x4cb361` | **CBRANCH** | `` | `(ram, 0x4cb48e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x4cb367` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4cb367` | **MULTIEQUAL** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4), (ram, 0xb4e9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x4cb367` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x4cb367` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x4cb367` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 683 | `0x4cb369` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 684 | `0x4cb369` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x4cb36f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 686 | `0x4cb36f` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 687 | `0x4cb36f` | **COPY** | `(ram, 0xb4e9e4, 4)` | `(ram, 0xb4e9e4, 4)` | Direct copy/assignment of a value |
| 688 | `0x4cb36f` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)