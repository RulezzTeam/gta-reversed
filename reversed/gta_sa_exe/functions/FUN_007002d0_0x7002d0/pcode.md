_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007002d0`

> **Function:** `FUN_007002d0` | **Entry:** `0x7002d0` | **Total ops:** 1588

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
| `thunk_FUN_0040a196` | `0x70cfb0` | — | [method.md](../thunk_FUN_0040a196_0x70cfb0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `FUN_0070e780` | `0x70e780` | — | [method.md](../FUN_0070e780_0x70e780/method.md) | No |
| `FUN_006ffff0` | `0x6ffff0` | — | [method.md](../FUN_006ffff0_0x6ffff0/method.md) | No |
| `FUN_0070cf20` | `0x70cf20` | — | [method.md](../FUN_0070cf20_0x70cf20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| float * | float | — |
| uint | uint | — |
| short | short | — |
| undefined4 | undefined4 | — |
| char | char | — |
| float[2] | float[2 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc6aa78` | `DAT_00c6aa78` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c6aa78/code.c) | [references.md](../../data/globals/DAT_00c6aa78/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7002db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7002e1` | **CBRANCH** | `` | `(ram, 0x700bd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7002ec` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7002f1` | **INT_ADD** | `(unique, 0x100008cb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 4 | `0x7002f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7002f1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x7002f1` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7002f1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7002f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7002f1` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7002f1` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7002f1` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7002f1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7002f1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7002f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7002fd` | **INT_ADD** | `(unique, 0x100008cf, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 35 | `0x7002fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7002fd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x7002fd` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7002fd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7002fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7002fd` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7002fd` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7002fd` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7002fd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7002fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7002fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x70030a` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 66 | `0x70030a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x70030a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 68 | `0x70030a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x70030a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70030a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70030a` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x70030a` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x70030a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70030a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70030a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70030a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x700316` | **INT_ADD** | `(unique, 0x100008d7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 97 | `0x700316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x700316` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 99 | `0x700316` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x700316` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x700316` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x700316` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x700316` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x700316` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x700316` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x700316` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x700316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x700323` | **INT_ADD** | `(unique, 0x100008db, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 128 | `0x700323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x700323` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 130 | `0x700323` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x700323` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x700323` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x700323` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x700323` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x700323` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x700323` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x700323` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x700323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x700330` | **INT_ADD** | `(unique, 0x100008df, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 159 | `0x700330` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x700330` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 161 | `0x700330` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x700330` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x700330` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x700330` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x700330` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x700330` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x700330` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x700330` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x700330` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x700338` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc6aa78, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x700343` | **INT_ADD** | `(unique, 0x100008e3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 191 | `0x700343` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x700343` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 193 | `0x700343` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x700343` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x700343` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x700343` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x700343` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x700343` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x700343` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x700343` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x700343` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x700349` | **CALL** | `` | `(ram, 0x70cfb0, 8)` | Direct function call |
| 222 | `0x700349` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x700349` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x700349` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x700349` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x700349` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x700349` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x700349` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x700349` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x700354` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x700358` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc3f0d0, 4)` | Signed integer less-than (<) |
| 251 | `0x700358` | **CBRANCH** | `` | `(ram, 0x700bc3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x700360` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000865, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 253 | `0x700360` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 254 | `0x700360` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x700360` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x700360` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x700360` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x700360` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x700360` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x700360` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x700360` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x700360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x700360` | **PTRSUB** | `(unique, 0x10000865, 4)` | `(const, 0x0, 4), (const, 0xc3f10d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x700366` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x700368` | **CBRANCH** | `` | `(ram, 0x70037a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x70036a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x70036c` | **CBRANCH** | `` | `(ram, 0x700ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x700380` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x70038c` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc81300, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 290 | `0x700397` | **CBRANCH** | `` | `(ram, 0x700ba9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x70039d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000861, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 292 | `0x70039d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x70039d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x70039d` | **PTRSUB** | `(unique, 0x10000861, 4)` | `(const, 0x0, 4), (const, 0xc3f10c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x7003a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x7003a5` | **CBRANCH** | `` | `(ram, 0x700856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x7003b7` | **INT_ADD** | `(unique, 0x1000092d, 4)` | `(unique, 0x10000929, 4), (register, 0x18, 4)` | Integer addition |
| 298 | `0x7003b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x7003b7` | **PTRSUB** | `(unique, 0x10000851, 4)` | `(const, 0x0, 4), (const, 0xc3f0f0, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x7003b7` | **CAST** | `(unique, 0x10000929, 4)` | `(unique, 0x10000851, 4)` | Type cast without changing bit representation |
| 301 | `0x7003b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7003bd` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(unique, 0xa900, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x7003d7` | **INT_ADD** | `(unique, 0x10000935, 4)` | `(unique, 0x10000931, 4), (register, 0x18, 4)` | Integer addition |
| 304 | `0x7003d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 305 | `0x7003d7` | **FLOAT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x1000013b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 306 | `0x7003d7` | **PTRSUB** | `(unique, 0x10000821, 4)` | `(const, 0x0, 4), (const, 0xc3f0e4, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x7003d7` | **CAST** | `(unique, 0x10000931, 4)` | `(unique, 0x10000821, 4)` | Type cast without changing bit representation |
| 308 | `0x7003d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000935, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x700406` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x70040e` | **BRANCH** | `` | `(ram, 0x70039d, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x700477` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 312 | `0x700477` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x700477` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x700477` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x700477` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x700477` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x700477` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x700477` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000147, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000013b, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x700477` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x70047c` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 341 | `0x700481` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 342 | `0x700481` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000939, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 343 | `0x700481` | **CAST** | `(unique, 0x10000939, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x700487` | **CBRANCH** | `` | `(ram, 0x70048e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x700489` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 346 | `0x70048a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 347 | `0x70048d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 348 | `0x70048e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x700492` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 350 | `0x70049a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 351 | `0x70049a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x70049a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x70049a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x70049a` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x70049a` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x70049a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x70049a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x70049a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x70049f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 380 | `0x7004a2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 381 | `0x7004ab` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than-or-equal (<=) |
| 382 | `0x7004ab` | **CBRANCH** | `` | `(ram, 0x700ba7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x7004b5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 384 | `0x7004b5` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7004b5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7004b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7004b5` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7004b5` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7004b5` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7004b5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7004b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x7004ba` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 413 | `0x7004bf` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 414 | `0x7004bf` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000093d, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 415 | `0x7004bf` | **CAST** | `(unique, 0x1000093d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x7004c5` | **CBRANCH** | `` | `(ram, 0x7004cc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x7004c7` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 418 | `0x7004c8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 419 | `0x7004cb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 420 | `0x7004cc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x7004ce` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 422 | `0x7004d4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 423 | `0x7004d4` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7004d4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7004d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7004d4` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7004d4` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7004d4` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7004d4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7004d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x7004d9` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 452 | `0x7004dc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 453 | `0x7004e3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7004e3` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7004e3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7004e3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7004e3` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7004e3` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x7004e3` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x7004e3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7004e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 482 | `0x7004e9` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 483 | `0x7004e9` | **CBRANCH** | `` | `(ram, 0x700842, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x7004ef` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 485 | `0x7004ef` | **COPY** | `(unique, 0x100008ab, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x7004f2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100008ab, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7004f2` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7004f2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7004f2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7004f2` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7004f2` | **MULTIEQUAL** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (ram, 0xc6aa78, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7004f2` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x7004f2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7004f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 515 | `0x7004f4` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 516 | `0x7004f7` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0xc, 1)` | Bitwise exclusive OR |
| 517 | `0x7004f7` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 518 | `0x7004f7` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 519 | `0x7004f9` | **INT_AND** | `(register, 0x8, 2)` | `(unique, 0x100007f1, 2), (const, 0xf, 2)` | Bitwise AND |
| | | | | | |
| 520 | `0x7004fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007c7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 521 | `0x7004fe` | **INT_AND** | `(unique, 0x100007c7, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 522 | `0x700504` | **CBRANCH** | `` | `(ram, 0x700823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x70050a` | **INT2FLOAT** | `(unique, 0x100001cb, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 524 | `0x70050e` | **INT_ZEXT** | `(unique, 0x100007f1, 2)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 525 | `0x700511` | **INT_SRIGHT** | `(register, 0x1c, 2)` | `(unique, 0x10000941, 2), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 526 | `0x700511` | **CAST** | `(unique, 0x10000941, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x700518` | **INT_ADD** | `(unique, 0x10000947, 4)` | `(unique, 0x10000943, 4), (register, 0x18, 4)` | Integer addition |
| 528 | `0x700518` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 529 | `0x700518` | **FLOAT_SUB** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001cb, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 530 | `0x700518` | **PTRSUB** | `(unique, 0x10000811, 4)` | `(const, 0x0, 4), (const, 0xc3f0e0, 4)` | Pointer subtraction or struct field offset access |
| 531 | `0x700518` | **CAST** | `(unique, 0x10000943, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| 532 | `0x700518` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000947, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x700522` | **INT2FLOAT** | `(unique, 0x100001d7, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 534 | `0x70052a` | **INT_ADD** | `(unique, 0x1000094f, 4)` | `(unique, 0x1000094b, 4), (register, 0x18, 4)` | Integer addition |
| 535 | `0x70052a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 536 | `0x70052a` | **FLOAT_SUB** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d7, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 537 | `0x70052a` | **PTRSUB** | `(unique, 0x10000829, 4)` | `(const, 0x0, 4), (const, 0xc3f0e4, 4)` | Pointer subtraction or struct field offset access |
| 538 | `0x70052a` | **CAST** | `(unique, 0x1000094b, 4)` | `(unique, 0x10000829, 4)` | Type cast without changing bit representation |
| 539 | `0x70052a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x700538` | **INT_ADD** | `(unique, 0x10000957, 4)` | `(unique, 0x10000953, 4), (register, 0x18, 4)` | Integer addition |
| 541 | `0x700538` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 542 | `0x700538` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001cf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 543 | `0x700538` | **PTRSUB** | `(unique, 0x10000849, 4)` | `(const, 0x0, 4), (const, 0xc3f0ec, 4)` | Pointer subtraction or struct field offset access |
| 544 | `0x700538` | **CAST** | `(unique, 0x10000953, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| 545 | `0x700538` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x700542` | **INT_ADD** | `(unique, 0x1000095f, 4)` | `(unique, 0x1000095b, 4), (register, 0x18, 4)` | Integer addition |
| 547 | `0x700542` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 548 | `0x700542` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001db, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 549 | `0x700542` | **PTRSUB** | `(unique, 0x10000855, 4)` | `(const, 0x0, 4), (const, 0xc3f0f0, 4)` | Pointer subtraction or struct field offset access |
| 550 | `0x700542` | **CAST** | `(unique, 0x1000095b, 4)` | `(unique, 0x10000855, 4)` | Type cast without changing bit representation |
| 551 | `0x700542` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x700548` | **FLOAT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001fb, 4), (unique, 0x100001e7, 4)` | Floating-point addition |
| | | | | | |
| 553 | `0x700556` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001ef, 4)` | Floating-point less-than |
| | | | | | |
| 554 | `0x700559` | **CBRANCH** | `` | `(ram, 0x700823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x700563` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ef, 4), (const, 0x41400000, 4)` | Floating-point less-than |
| | | | | | |
| 556 | `0x70056e` | **CBRANCH** | `` | `(ram, 0x700823, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x700578` | **FLOAT_MULT** | `(unique, 0x1000021b, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001db, 4)` | Floating-point multiplication |
| | | | | | |
| 558 | `0x700580` | **FLOAT_MULT** | `(unique, 0x10000247, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001cf, 4)` | Floating-point multiplication |
| | | | | | |
| 559 | `0x700584` | **FLOAT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x10000247, 4), (unique, 0x1000021b, 4)` | Floating-point addition |
| | | | | | |
| 560 | `0x70058a` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001ef, 4)` | Floating-point multiplication |
| | | | | | |
| 561 | `0x70058e` | **FLOAT_SUB** | `(unique, 0x1000022f, 4)` | `(unique, 0x10000223, 4), (unique, 0x1000023b, 4)` | Floating-point subtraction |
| | | | | | |
| 562 | `0x700590` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000022f, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 563 | `0x70059b` | **CBRANCH** | `` | `(ram, 0x700823, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x7005a1` | **INT_ADD** | `(unique, 0x10000967, 4)` | `(unique, 0x10000963, 4), (register, 0x18, 4)` | Integer addition |
| 565 | `0x7005a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 566 | `0x7005a1` | **PTRSUB** | `(unique, 0x10000839, 4)` | `(const, 0x0, 4), (const, 0xc3f0e8, 4)` | Pointer subtraction or struct field offset access |
| 567 | `0x7005a1` | **CAST** | `(unique, 0x10000963, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| 568 | `0x7005a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000967, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x7005ab` | **FLOAT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 570 | `0x7005c3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x7005dd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 572 | `0x7005e4` | **FLOAT_SUB** | `(unique, 0x10000287, 4)` | `(unique, 0x1000025b, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 573 | `0x7005f3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 574 | `0x7005fe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 575 | `0x7005fe` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7005fe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7005fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7005fe` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7005fe` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7005fe` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7005fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100008af, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100008b3, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000025b, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7005fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7005fe` | **COPY** | `(unique, 0x100008af, 4)` | `(unique, 0x100001cb, 4)` | Direct copy/assignment of a value |
| 604 | `0x7005fe` | **COPY** | `(unique, 0x100008b3, 4)` | `(unique, 0x100001d7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 605 | `0x700606` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 606 | `0x700608` | **CBRANCH** | `` | `(ram, 0x700823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x700615` | **FLOAT_ADD** | `(unique, 0x100002a3, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fa66666, 4)` | Floating-point addition |
| | | | | | |
| 608 | `0x700623` | **INT_ADD** | `(unique, 0x1000096f, 4)` | `(unique, 0x1000096b, 4), (register, 0x18, 4)` | Integer addition |
| 609 | `0x700623` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 610 | `0x700623` | **FLOAT_SUB** | `(unique, 0x100002af, 4)` | `(unique, 0x100001cb, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 611 | `0x700623` | **PTRSUB** | `(unique, 0x10000815, 4)` | `(const, 0x0, 4), (const, 0xc3f0e0, 4)` | Pointer subtraction or struct field offset access |
| 612 | `0x700623` | **CAST** | `(unique, 0x1000096b, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| 613 | `0x700623` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000096f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x700631` | **INT_ADD** | `(unique, 0x10000977, 4)` | `(unique, 0x10000973, 4), (register, 0x18, 4)` | Integer addition |
| 615 | `0x700631` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 616 | `0x700631` | **FLOAT_SUB** | `(unique, 0x100002bb, 4)` | `(unique, 0x100001d7, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 617 | `0x700631` | **PTRSUB** | `(unique, 0x1000082d, 4)` | `(const, 0x0, 4), (const, 0xc3f0e4, 4)` | Pointer subtraction or struct field offset access |
| 618 | `0x700631` | **CAST** | `(unique, 0x10000973, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| 619 | `0x700631` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000977, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x70063f` | **INT_ADD** | `(unique, 0x1000097f, 4)` | `(unique, 0x1000097b, 4), (register, 0x18, 4)` | Integer addition |
| 621 | `0x70063f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 622 | `0x70063f` | **FLOAT_SUB** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002a3, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 623 | `0x70063f` | **PTRSUB** | `(unique, 0x1000083d, 4)` | `(const, 0x0, 4), (const, 0xc3f0e8, 4)` | Pointer subtraction or struct field offset access |
| 624 | `0x70063f` | **CAST** | `(unique, 0x1000097b, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| 625 | `0x70063f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000097f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x700649` | **INT_ADD** | `(unique, 0x10000987, 4)` | `(unique, 0x10000983, 4), (register, 0x18, 4)` | Integer addition |
| 627 | `0x700649` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 628 | `0x700649` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002c7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 629 | `0x700649` | **PTRSUB** | `(unique, 0x1000085d, 4)` | `(const, 0x0, 4), (const, 0xc3f0f4, 4)` | Pointer subtraction or struct field offset access |
| 630 | `0x700649` | **CAST** | `(unique, 0x10000983, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| 631 | `0x700649` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000987, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x700653` | **INT_ADD** | `(unique, 0x1000098f, 4)` | `(unique, 0x1000098b, 4), (register, 0x18, 4)` | Integer addition |
| 633 | `0x700653` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 634 | `0x700653` | **FLOAT_MULT** | `(unique, 0x100002f7, 4)` | `(unique, 0x100002af, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 635 | `0x700653` | **PTRSUB** | `(unique, 0x1000084d, 4)` | `(const, 0x0, 4), (const, 0xc3f0ec, 4)` | Pointer subtraction or struct field offset access |
| 636 | `0x700653` | **CAST** | `(unique, 0x1000098b, 4)` | `(unique, 0x1000084d, 4)` | Type cast without changing bit representation |
| 637 | `0x700653` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000098f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x700659` | **FLOAT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x100002f7, 4), (unique, 0x100002cb, 4)` | Floating-point addition |
| | | | | | |
| 639 | `0x70065f` | **INT_ADD** | `(unique, 0x10000997, 4)` | `(unique, 0x10000993, 4), (register, 0x18, 4)` | Integer addition |
| 640 | `0x70065f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 641 | `0x70065f` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002bb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 642 | `0x70065f` | **PTRSUB** | `(unique, 0x10000859, 4)` | `(const, 0x0, 4), (const, 0xc3f0f0, 4)` | Pointer subtraction or struct field offset access |
| 643 | `0x70065f` | **CAST** | `(unique, 0x10000993, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| 644 | `0x70065f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000997, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x700665` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100002d3, 4)` | Floating-point addition |
| | | | | | |
| 646 | `0x700673` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100002df, 4)` | Floating-point less-than |
| | | | | | |
| 647 | `0x700676` | **CBRANCH** | `` | `(ram, 0x700823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 648 | `0x700680` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002df, 4), (const, 0x41400000, 4)` | Floating-point less-than |
| | | | | | |
| 649 | `0x70068b` | **CBRANCH** | `` | `(ram, 0x700823, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x700695` | **FLOAT_MULT** | `(unique, 0x1000031b, 4)` | `(unique, 0x100002c7, 4), (unique, 0x100002c7, 4)` | Floating-point multiplication |
| | | | | | |
| 651 | `0x70069d` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bb, 4)` | Floating-point multiplication |
| | | | | | |
| 652 | `0x7006a1` | **FLOAT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x10000343, 4), (unique, 0x1000031b, 4)` | Floating-point addition |
| | | | | | |
| 653 | `0x7006a7` | **FLOAT_MULT** | `(unique, 0x10000337, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002af, 4)` | Floating-point multiplication |
| | | | | | |
| 654 | `0x7006ab` | **FLOAT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x10000337, 4), (unique, 0x10000323, 4)` | Floating-point addition |
| | | | | | |
| 655 | `0x7006b5` | **FLOAT_MULT** | `(unique, 0x10000357, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002df, 4)` | Floating-point multiplication |
| | | | | | |
| 656 | `0x7006b9` | **FLOAT_SUB** | `(unique, 0x1000035b, 4)` | `(unique, 0x1000032f, 4), (unique, 0x10000357, 4)` | Floating-point subtraction |
| | | | | | |
| 657 | `0x7006bd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000035b, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 658 | `0x7006c8` | **CBRANCH** | `` | `(ram, 0x700821, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x7006e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 660 | `0x7006f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x7006ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 662 | `0x700704` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 663 | `0x70075a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 664 | `0x70075a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x70075a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x70075a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x70075a` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x70075a` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x70075a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x70075a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100002a3, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100008bf, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100008c3, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100008c7, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x70075a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x70075a` | **COPY** | `(unique, 0x100008bf, 4)` | `(unique, 0x100001cb, 4)` | Direct copy/assignment of a value |
| 693 | `0x70075a` | **COPY** | `(unique, 0x100008c3, 4)` | `(unique, 0x100001d7, 4)` | Direct copy/assignment of a value |
| 694 | `0x70075a` | **COPY** | `(unique, 0x100008c7, 4)` | `(unique, 0x100002a3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 695 | `0x700762` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 696 | `0x700764` | **CBRANCH** | `` | `(ram, 0x700823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x70076f` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fff, 4)` | Bitwise AND |
| | | | | | |
| 698 | `0x70077a` | **INT2FLOAT** | `(unique, 0x10000463, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 699 | `0x70077e` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 700 | `0x70078e` | **FLOAT_MULT** | `(unique, 0x1000044f, 4)` | `(unique, 0x10000463, 4), (const, 0x3a48f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 701 | `0x7007a1` | **FLOAT_DIV** | `(unique, 0x1000046b, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point division |
| | | | | | |
| 702 | `0x7007ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x1000046b, 4), (unique, 0x1...` | Direct function call |
| 703 | `0x7007ac` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x7007ac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7007ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x7007ac` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7007ac` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7007ac` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7007ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7007ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 731 | `0x7007bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 732 | `0x7007bc` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7007bc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7007bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7007bc` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7007bc` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7007bc` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7007bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7007bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x7007cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 761 | `0x7007cc` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7007cc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7007cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7007cc` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7007cc` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7007cc` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7007cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7007cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 789 | `0x7007dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 790 | `0x7007dc` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7007dc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7007dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7007dc` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7007dc` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7007dc` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7007dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7007dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)