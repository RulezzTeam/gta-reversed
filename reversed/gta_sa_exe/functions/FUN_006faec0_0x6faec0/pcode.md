_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006faec0`

> **Function:** `FUN_006faec0` | **Entry:** `0x6faec0` | **Total ops:** 2137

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
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0070d490` | `0x70d490` | — | [method.md](../FUN_0070d490_0x70d490/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0070f440` | `0x70f440` | — | [method.md](../FUN_0070f440_0x70f440/method.md) | No |
| `FUN_0070cf20` | `0x70cf20` | — | [method.md](../FUN_0070cf20_0x70cf20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| bool | bool | — |
| short | short | — |
| byte | byte | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc3e000` | `DAT_00c3e000` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3e000/code.c) | [references.md](../../data/globals/DAT_00c3e000/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6faecb` | **INT_ADD** | `(unique, 0x10000757, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 1 | `0x6faecb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6faecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6faece` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x6faece` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6faece` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6faed1` | **INT_ADD** | `(unique, 0x1000075f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x6faed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6faed1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6faedb` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 10 | `0x6faef6` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 11 | `0x6faeff` | **INT_ADD** | `(unique, 0x10000763, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 12 | `0x6faeff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6faeff` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x6faeff` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6faeff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6faeff` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6faeff` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6faeff` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6faeff` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6faeff` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6faeff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6faeff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6faeff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6faf0c` | **INT_ADD** | `(unique, 0x10000767, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 53 | `0x6faf0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6faf0c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x6faf0c` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6faf0c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6faf0c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6faf0c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6faf0c` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6faf0c` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6faf0c` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6faf0c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6faf0c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6faf0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000767, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6faf18` | **INT_ADD** | `(unique, 0x1000076b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 94 | `0x6faf18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6faf18` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 96 | `0x6faf18` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6faf18` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6faf18` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6faf18` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6faf18` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6faf18` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6faf18` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6faf18` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6faf18` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6faf18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6faf25` | **INT_ADD** | `(unique, 0x1000076f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 135 | `0x6faf25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x6faf25` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 137 | `0x6faf25` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6faf25` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6faf25` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6faf25` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6faf25` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6faf25` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6faf25` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6faf25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6faf25` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6faf25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x6faf32` | **INT_ADD** | `(unique, 0x10000773, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 176 | `0x6faf32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x6faf32` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 178 | `0x6faf32` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6faf32` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6faf32` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6faf32` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6faf32` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6faf32` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6faf32` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6faf32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6faf32` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6faf32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6faf3c` | **COPY** | `(unique, 0x10000661, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x6faf46` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x6faf4e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc3e090, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x6faf4e` | **COPY** | `(unique, 0x10000743, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x6faf50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x6faf50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x6faf50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000743, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6faf50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6faf50` | **MULTIEQUAL** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6faf50` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6faf50` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6faf50` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6faf50` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6faf50` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6faf50` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6faf50` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6faf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6faf50` | **MULTIEQUAL** | `(unique, 0x1000065a, 1)` | `(unique, 0x10000661, 1), (unique, 0x10000660, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6faf50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x6faf53` | **CBRANCH** | `` | `(ram, 0x6fb605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x6faf59` | **LOAD** | `(unique, 0x10000733, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x6faf59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x6faf59` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000733, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 268 | `0x6faf5c` | **INT_NOTEQUAL** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 269 | `0x6faf5c` | **CBRANCH** | `` | `(ram, 0x6faf67, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x6faf5e` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(unique, 0x10000777, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 271 | `0x6faf5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6faf5e` | **CAST** | `(unique, 0x10000777, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 273 | `0x6faf5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x6faf61` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 275 | `0x6faf61` | **CBRANCH** | `` | `(ram, 0x6fb605, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x6faf67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x6faf69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x6faf6b` | **CBRANCH** | `` | `(ram, 0x6fafda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x6faf6d` | **INT_ADD** | `(unique, 0x1000078b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 280 | `0x6faf6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x6faf6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x6faf70` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 283 | `0x6faf72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x6faf74` | **CBRANCH** | `` | `(ram, 0x6fafb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x6faf76` | **INT_ADD** | `(unique, 0x1000078f, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 286 | `0x6faf76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 287 | `0x6faf76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 288 | `0x6faf76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x6faf7d` | **CBRANCH** | `` | `(ram, 0x6fafb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x6faf7f` | **PTRADD** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x1c, 4), (const, 0xfffffff2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x6faf83` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x5cc, 4)` | Integer addition |
| | | | | | |
| 292 | `0x6faf8a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x6faf92` | **CALL** | `(unique, 0x1000079f, 4)` | `(ram, 0x59c890, 8), (stack, 0xffffffffffffff2c, 4), (stac...` | Direct function call |
| 294 | `0x6faf92` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6faf92` | **MULTIEQUAL** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x6faf92` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6faf92` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6faf92` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6faf92` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6faf92` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6faf92` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6faf92` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6faf92` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6faf92` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6faf92` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6faf92` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6faf92` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6faf92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6faf92` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x7f00, 4), (unique, 0x7f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6faf92` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6faf92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6faf92` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x6faf97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 374 | `0x6faf9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x6faf9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x6fafa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x6fafa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x6fafae` | **BRANCH** | `` | `(ram, 0x6faff1, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0x6fafb0` | **INT_ADD** | `(unique, 0x10000793, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 380 | `0x6fafb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x6fafb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 382 | `0x6fafb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000793, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x6fafb3` | **CBRANCH** | `` | `(ram, 0x6fafc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x6fafb7` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 385 | `0x6fafb7` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6fafb7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6fafb7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6fafb7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6fafb7` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6fafb7` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6fafb7` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6fafb7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6fafb7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x6fafbc` | **INT_ADD** | `(unique, 0x10000797, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 424 | `0x6fafbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x6fafbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000797, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x6fafc3` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 427 | `0x6fafc3` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6fafc3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6fafc3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6fafc3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6fafc3` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6fafc3` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6fafc3` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6fafc3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6fafc3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x6fafc8` | **INT_ADD** | `(unique, 0x1000079b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 466 | `0x6fafc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x6fafc8` | **MULTIEQUAL** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6fafc8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x6fafc8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6fafc8` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x6fafc8` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6fafc8` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6fafc8` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6fafc8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x6fafc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6fafc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x6fafd0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 507 | `0x6fafd8` | **BRANCH** | `` | `(ram, 0x6faf92, 1)` | Unconditional jump to target address |
| | | | | | |
| 508 | `0x6fafda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x6fafdd` | **LOAD** | `(unique, 0x1000077f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x6fafdd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x6fafdf` | **LOAD** | `(unique, 0x10000783, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x6fafdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 513 | `0x6fafdf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000783, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x6fafe2` | **LOAD** | `(unique, 0x10000787, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x6fafe2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 516 | `0x6fafe2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000787, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x6faff1` | **MULTIEQUAL** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6faff1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6faff1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6faff1` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6faff1` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6faff1` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6faff1` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6faff1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6faff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 555 | `0x6faff5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x6faffa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x6fafff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 558 | `0x6fb004` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 559 | `0x6fb009` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 560 | `0x6fb009` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6fb009` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6fb009` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6fb009` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6fb009` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6fb009` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6fb009` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6fb009` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6fb009` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x6fb011` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x6fb013` | **CBRANCH** | `` | `(ram, 0x6fb601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x6fb01d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007ab, 4)` | Load value from memory address |
| 601 | `0x6fb01d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 602 | `0x6fb01d` | **CAST** | `(unique, 0x100007ab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x6fb020` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 604 | `0x6fb026` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 605 | `0x6fb029` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007af, 4), (register, 0x...` | Store value to memory address |
| 606 | `0x6fb029` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6fb029` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6fb029` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6fb029` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6fb029` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6fb029` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6fb029` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6fb029` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6fb029` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 615 | `0x6fb029` | **CAST** | `(unique, 0x100007af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x6fb031` | **CBRANCH** | `` | `(ram, 0x6fb062, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x6fb037` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 618 | `0x6fb042` | **CBRANCH** | `` | `(ram, 0x6fb062, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x6fb044` | **INT2FLOAT** | `(unique, 0x1000016d, 4)` | `(stack, 0xffffffffffffffa4, 4)` | P-code operation |
| | | | | | |
| 620 | `0x6fb048` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000016d, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point less-than |
| | | | | | |
| 621 | `0x6fb051` | **CBRANCH** | `` | `(ram, 0x6fb062, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x6fb053` | **INT2FLOAT** | `(unique, 0x10000175, 4)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| | | | | | |
| 623 | `0x6fb057` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000175, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point less-than |
| | | | | | |
| 624 | `0x6fb060` | **CBRANCH** | `` | `(ram, 0x6fb068, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x6fb062` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 626 | `0x6fb065` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007b3, 4), (register, 0x...` | Store value to memory address |
| 627 | `0x6fb065` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6fb065` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6fb065` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6fb065` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6fb065` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6fb065` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6fb065` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6fb065` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6fb065` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 636 | `0x6fb065` | **CAST** | `(unique, 0x100007b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x6fb068` | **LOAD** | `(unique, 0x10000737, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x6fb068` | **MULTIEQUAL** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6fb068` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x6fb068` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x6fb068` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x6fb068` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x6fb068` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x6fb068` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6fb068` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x6fb068` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 647 | `0x6fb068` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000737, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 648 | `0x6fb06d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 649 | `0x6fb06d` | **CBRANCH** | `` | `(ram, 0x6fb605, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x6fb077` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x6fb077` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x100007b7, 4)` | Floating-point less-than |
| 652 | `0x6fb077` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 653 | `0x6fb077` | **CAST** | `(unique, 0x100007b7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x6fb07f` | **CBRANCH** | `` | `(ram, 0x6fb605, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x6fb08b` | **FLOAT_DIV** | `(unique, 0x10000186, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point division |
| | | | | | |
| 656 | `0x6fb0ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 657 | `0x6fb0ce` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6fb0ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6fb0ce` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6fb0ce` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6fb0ce` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6fb0ce` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6fb0ce` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6fb0ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6fb0ce` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 695 | `0x6fb0d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007bb, 4)` | Load value from memory address |
| 696 | `0x6fb0d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 697 | `0x6fb0d9` | **CAST** | `(unique, 0x100007bb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x6fb0dc` | **INT_AND** | `(unique, 0x10000569, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 699 | `0x6fb0dc` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 700 | `0x6fb0df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000569, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 701 | `0x6fb0e1` | **CBRANCH** | `` | `(ram, 0x6fb0fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x6fb0e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 703 | `0x6fb0e4` | **CBRANCH** | `` | `(ram, 0x6fb119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x6fb0ea` | **CBRANCH** | `` | `(ram, 0x6fb119, 1), (unique, 0x1000065a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x6fb0f5` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 706 | `0x6fb0f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x6fb0f5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 708 | `0x6fb0f5` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6fb0f5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6fb0f5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6fb0f5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6fb0f5` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6fb0f5` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6fb0f5` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6fb0f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6fb0f5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6fb0f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x6fb0f8` | **COPY** | `(unique, 0x1000065f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 748 | `0x6fb0fc` | **BRANCH** | `` | `(ram, 0x6fb116, 1)` | Unconditional jump to target address |
| | | | | | |
| 749 | `0x6fb0fe` | **BOOL_NEGATE** | `(unique, 0x1000065c, 1)` | `(unique, 0x1000065a, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 750 | `0x6fb102` | **CBRANCH** | `` | `(ram, 0x6fb119, 1), (unique, 0x1000065c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 751 | `0x6fb10e` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 752 | `0x6fb10e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 753 | `0x6fb10e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 754 | `0x6fb10e` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6fb10e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6fb10e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6fb10e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6fb10e` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6fb10e` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6fb10e` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6fb10e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6fb10e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6fb10e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x6fb111` | **COPY** | `(unique, 0x1000065e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x6fb119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x6fb119` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 796 | `0x6fb119` | **MULTIEQUAL** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x6fb119` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x6fb119` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x6fb119` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x6fb119` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x6fb119` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4), (ram, 0xc812d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x6fb119` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x6fb119` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x6fb119` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x6fb119` | **MULTIEQUAL** | `(unique, 0x1000065b, 1)` | `(unique, 0x1000065a, 1), (unique, 0x1000065a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x6fb119` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 836 | `0x6fb11c` | **CBRANCH** | `` | `(ram, 0x6fb2ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 837 | `0x6fb126` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42200000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 838 | `0x6fb131` | **CBRANCH** | `` | `(ram, 0x6fb139, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 839 | `0x6fb131` | **COPY** | `(unique, 0x1000074b, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 840 | `0x6fb139` | **COPY** | `(unique, 0x10000594, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 841 | `0x6fb139` | **COPY** | `(unique, 0x10000747, 4)` | `(unique, 0x10000594, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 842 | `0x6fb13f` | **MULTIEQUAL** | `(unique, 0x10000578, 4)` | `(unique, 0x10000747, 4), (unique, 0x1000074b, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x6fb13f` | **FLOAT_MULT** | `(unique, 0x1000057c, 4)` | `(unique, 0x10000578, 4), (ram, 0xc81300, 4)` | Floating-point multiplication |
| | | | | | |
| 844 | `0x6fb145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 845 | `0x6fb145` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)