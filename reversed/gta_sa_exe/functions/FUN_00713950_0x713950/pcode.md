_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00713950`

> **Function:** `FUN_00713950` | **Entry:** `0x713950` | **Total ops:** 3783

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053c4a0` | `0x53c4a0` | — | [method.md](../FUN_0053c4a0_0x53c4a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_0040a196` | `0x70cfb0` | — | [method.md](../thunk_FUN_0040a196_0x70cfb0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `FUN_0070d000` | `0x70d000` | — | [method.md](../FUN_0070d000_0x70d000/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0070e4a0` | `0x70e4a0` | — | [method.md](../FUN_0070e4a0_0x70e4a0/method.md) | No |
| `FUN_0070cf20` | `0x70cf20` | — | [method.md](../FUN_0070cf20_0x70cf20/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0070eab0` | `0x70eab0` | — | [method.md](../FUN_0070eab0_0x70eab0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| uint | uint | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | `DAT_00b6f03c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b6f03c/code.c) | [references.md](../../data/globals/DAT_00b6f03c/references.md) |
| `0xc3e000` | `DAT_00c3e000` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3e000/code.c) | [references.md](../../data/globals/DAT_00c3e000/references.md) |
| `0xc3e008` | `DAT_00c3e008` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3e008/code.c) | [references.md](../../data/globals/DAT_00c3e008/references.md) |
| `0xc6aa74` | `DAT_00c6aa74` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c6aa74/code.c) | [references.md](../../data/globals/DAT_00c6aa74/references.md) |
| `0xc6aa78` | `DAT_00c6aa78` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c6aa78/code.c) | [references.md](../../data/globals/DAT_00c6aa78/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713953` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53c4a0, 8)` | Direct function call |
| 1 | `0x713953` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x713953` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x713953` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x713953` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x713953` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x713953` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x713953` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x713953` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x713953` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x713953` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x713953` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x713953` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x713953` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x713953` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x713953` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x713953` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x713953` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x713953` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x713953` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x713953` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x713953` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x713953` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x713953` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x713953` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x713953` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x713953` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x713953` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x713953` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x713953` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x713953` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x713953` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x713953` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x713953` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x713958` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x71395a` | **CBRANCH** | `` | `(ram, 0x71463d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x71396d` | **COPY** | `(ram, 0xc3e030, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x713974` | **INT_ADD** | `(unique, 0x10000b90, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 50 | `0x713974` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x713974` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 52 | `0x713974` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x713974` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x713974` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x713974` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x713974` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x713974` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x713974` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x713974` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x713974` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x713974` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x713974` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x713974` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x713974` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x713974` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x713974` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x713974` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x713974` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x713974` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x713974` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x713974` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x713974` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x713974` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x713974` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x713974` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x713974` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x713974` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x713974` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x713974` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x713974` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x713974` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x713974` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x713974` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x713974` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x713974` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x713981` | **INT_ADD** | `(unique, 0x10000b94, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 99 | `0x713981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x713981` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 101 | `0x713981` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x713981` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x713981` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x713981` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x713981` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x713981` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x713981` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x713981` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x713981` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x713981` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x713981` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x713981` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x713981` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x713981` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x713981` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x713981` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x713981` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x713981` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x713981` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x713981` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x713981` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x713981` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x713981` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x713981` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x713981` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x713981` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x713981` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x713981` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x713981` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x713981` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x713981` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x713981` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x713981` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x713981` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x71398e` | **INT_ADD** | `(unique, 0x10000b98, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 148 | `0x71398e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x71398e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 150 | `0x71398e` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x71398e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x71398e` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x71398e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x71398e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x71398e` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x71398e` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x71398e` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x71398e` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x71398e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x71398e` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x71398e` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x71398e` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x71398e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x71398e` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x71398e` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x71398e` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x71398e` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x71398e` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x71398e` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x71398e` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x71398e` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x71398e` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x71398e` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x71398e` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x71398e` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x71398e` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x71398e` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x71398e` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x71398e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x71398e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x71398e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x71398e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x71398e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x71399a` | **INT_ADD** | `(unique, 0x10000b9c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 197 | `0x71399a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x71399a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 199 | `0x71399a` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x71399a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x71399a` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x71399a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x71399a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x71399a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x71399a` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x71399a` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x71399a` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x71399a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x71399a` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x71399a` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x71399a` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x71399a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x71399a` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x71399a` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x71399a` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x71399a` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x71399a` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x71399a` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x71399a` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x71399a` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x71399a` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x71399a` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x71399a` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x71399a` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x71399a` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x71399a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x71399a` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x71399a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x71399a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x71399a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x71399a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x71399a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x7139a7` | **INT_ADD** | `(unique, 0x10000ba0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 246 | `0x7139a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x7139a7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 248 | `0x7139a7` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7139a7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7139a7` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7139a7` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7139a7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7139a7` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7139a7` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7139a7` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7139a7` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7139a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7139a7` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7139a7` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7139a7` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7139a7` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7139a7` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7139a7` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7139a7` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7139a7` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7139a7` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7139a7` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7139a7` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7139a7` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7139a7` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7139a7` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7139a7` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7139a7` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7139a7` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7139a7` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7139a7` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7139a7` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7139a7` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7139a7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7139a7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7139a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x7139ad` | **CALL** | `` | `(ram, 0x70cfb0, 8)` | Direct function call |
| 295 | `0x7139ad` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7139ad` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7139ad` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7139ad` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7139ad` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7139ad` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7139ad` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7139ad` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7139ad` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7139ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7139ad` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7139ad` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7139ad` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7139ad` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7139ad` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7139ad` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7139ad` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7139ad` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7139ad` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7139ad` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7139ad` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7139ad` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7139ad` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7139ad` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7139ad` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7139ad` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7139ad` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7139ad` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7139ad` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7139ad` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7139ad` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7139ad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7139ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7139ad` | **COPY** | `(unique, 0x10000b5f, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x7139bf` | **INT_ZEXT** | `(unique, 0x10000ba4, 4)` | `(ram, 0xb70150, 2)` | Zero-extend integer to a larger bit-width |
| 342 | `0x7139bf` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000ba4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x7139fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 344 | `0x7139fb` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7139fb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7139fb` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7139fb` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7139fb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7139fb` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7139fb` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7139fb` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7139fb` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7139fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7139fb` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7139fb` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7139fb` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7139fb` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7139fb` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7139fb` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7139fb` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7139fb` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7139fb` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7139fb` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7139fb` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7139fb` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7139fb` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7139fb` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7139fb` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7139fb` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7139fb` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7139fb` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7139fb` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7139fb` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7139fb` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7139fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7139fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x713a05` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xdc, 4)` | Signed integer less-than (<) |
| 391 | `0x713a05` | **CBRANCH** | `` | `(ram, 0x713d2a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 392 | `0x713a05` | **COPY** | `(unique, 0x10000b70, 1)` | `(unique, 0x10000b5f, 1)` | Direct copy/assignment of a value |
| 393 | `0x713a05` | **COPY** | `(unique, 0x10000b78, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x713a1c` | **INT_SUB** | `(unique, 0x10000ba8, 4)` | `(const, 0xdc, 4), (register, 0x0, 4)` | Integer subtraction |
| 395 | `0x713a1c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000ba8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x713a43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 397 | `0x713a43` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x713a43` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x713a43` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x713a43` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x713a43` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x713a43` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x713a43` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x713a43` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x713a43` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x713a43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x713a43` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x713a43` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x713a43` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x713a43` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x713a43` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x713a43` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x713a43` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x713a43` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x713a43` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x713a43` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x713a43` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x713a43` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x713a43` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x713a43` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x713a43` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x713a43` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x713a43` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x713a43` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x713a43` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x713a43` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x713a43` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x713a43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x713a43` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x713a52` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 444 | `0x713a52` | **CBRANCH** | `` | `(ram, 0x713d2a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 445 | `0x713a52` | **COPY** | `(unique, 0x10000b71, 1)` | `(unique, 0x10000b5f, 1)` | Direct copy/assignment of a value |
| 446 | `0x713a52` | **COPY** | `(unique, 0x10000b7c, 4)` | `(unique, 0x10000bac, 4)` | Direct copy/assignment of a value |
| 447 | `0x713a52` | **CAST** | `(unique, 0x10000bac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x713a5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x713a77` | **CBRANCH** | `` | `(ram, 0x713a7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x713a79` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x713a7c` | **BRANCH** | `` | `(ram, 0x713a83, 1)` | Unconditional jump to target address |
| | | | | | |
| 452 | `0x713a7e` | **PTRSUB** | `(unique, 0x10000bb0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 453 | `0x713a7e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x713a83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 455 | `0x713a83` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 456 | `0x713a89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x713a89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x713a8c` | **FLOAT_SUB** | `(unique, 0x100001c2, 4)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point subtraction |
| | | | | | |
| 459 | `0x713a96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 460 | `0x713a9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x713a9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x713aa2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 463 | `0x713aa6` | **FLOAT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 464 | `0x713aad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 465 | `0x713ab2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 466 | `0x713abb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 467 | `0x713abb` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x713abb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x713abb` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x713abb` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x713abb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x713abb` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x713abb` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x713abb` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x713abb` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x713abb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x713abb` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x713abb` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x713abb` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x713abb` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x713abb` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x713abb` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x713abb` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x713abb` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x713abb` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x713abb` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x713abb` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x713abb` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x713abb` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x713abb` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x713abb` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x713abb` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x713abb` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x713abb` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x713abb` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x713abb` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x713abb` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x713abb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000b7c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001c2, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x713abb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001da, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x713ac3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 514 | `0x713ac5` | **CBRANCH** | `` | `(ram, 0x713d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 515 | `0x713ac5` | **COPY** | `(unique, 0x10000b72, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x713acb` | **INT_ZEXT** | `(unique, 0x10000bb4, 4)` | `(ram, 0xb70154, 1)` | Zero-extend integer to a larger bit-width |
| 517 | `0x713acb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x713ae0` | **INT2FLOAT** | `(unique, 0x10000202, 4)` | `(unique, 0x10000bb8, 4)` | P-code operation |
| 519 | `0x713ae0` | **CAST** | `(unique, 0x10000bb8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x713ae4` | **FLOAT_MULT** | `(unique, 0x100001fe, 4)` | `(unique, 0x10000202, 4), (const, 0x3d042108, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x713aee` | **INT_ADD** | `(unique, 0x10000bbc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 522 | `0x713aee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x713aee` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 524 | `0x713aee` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x713aee` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x713aee` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x713aee` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x713aee` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x713aee` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x713aee` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x713aee` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x713aee` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x713aee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x713aee` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x713aee` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x713aee` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x713aee` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x713aee` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x713aee` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x713aee` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x713aee` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x713aee` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x713aee` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x713aee` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x713aee` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x713aee` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x713aee` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x713aee` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x713aee` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x713aee` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x713aee` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x713aee` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x713aee` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x713aee` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x713aee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001fe, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x713aee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x713aee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x713afb` | **INT_ADD** | `(unique, 0x10000bc0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 572 | `0x713afb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x713afb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 574 | `0x713afb` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x713afb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x713afb` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x713afb` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x713afb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x713afb` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x713afb` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x713afb` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x713afb` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x713afb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x713afb` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x713afb` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x713afb` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x713afb` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x713afb` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x713afb` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x713afb` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x713afb` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x713afb` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x713afb` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x713afb` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x713afb` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x713afb` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x713afb` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x713afb` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x713afb` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x713afb` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x713afb` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x713afb` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x713afb` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x713afb` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x713afb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x713afb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x713afb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x713b07` | **INT_ADD** | `(unique, 0x10000bc4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 622 | `0x713b07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x713b07` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 624 | `0x713b07` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x713b07` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x713b07` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x713b07` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x713b07` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x713b07` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x713b07` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x713b07` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x713b07` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x713b07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x713b07` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x713b07` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x713b07` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x713b07` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x713b07` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x713b07` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x713b07` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x713b07` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x713b07` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x713b07` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x713b07` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x713b07` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x713b07` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x713b07` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x713b07` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x713b07` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x713b07` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x713b07` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x713b07` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x713b07` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x713b07` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x713b07` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x713b07` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x713b07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x713b0a` | **INT2FLOAT** | `(unique, 0x100009d0, 4)` | `(ram, 0x8d4b60, 4)` | P-code operation |
| | | | | | |
| 672 | `0x713b19` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0x8d4b60, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 673 | `0x713b1b` | **CBRANCH** | `` | `(ram, 0x713b23, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 674 | `0x713b1d` | **FLOAT_ADD** | `(unique, 0x100009ac, 4)` | `(unique, 0x100009d0, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 675 | `0x713b23` | **MULTIEQUAL** | `(unique, 0x100009b0, 4)` | `(unique, 0x100009d0, 4), (unique, 0x100009ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x713b23` | **FLOAT_ADD** | `(unique, 0x100009b4, 4)` | `(unique, 0x100009b0, 4), (unique, 0x100009b0, 4)` | Floating-point addition |
| | | | | | |
| 677 | `0x713b2f` | **FLOAT_ADD** | `(unique, 0x100009b8, 4)` | `(unique, 0x100009b4, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 678 | `0x713b44` | **FLOAT_DIV** | `(unique, 0x100009d8, 4)` | `(const, 0x3f800000, 4), (ram, 0xc3ef9c, 4)` | Floating-point division |
| | | | | | |
| 679 | `0x713b5b` | **FLOAT_MULT** | `(unique, 0x100009bc, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100009b8, 4)` | Floating-point multiplication |
| | | | | | |
| 680 | `0x713b6a` | **FLOAT_MULT** | `(unique, 0x100009c0, 4)` | `(unique, 0x100009b8, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| | | | | | |
| 681 | `0x713b74` | **CALL** | `` | `(ram, 0x70d000, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 682 | `0x713b74` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x713b74` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x713b74` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x713b74` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x713b74` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x713b74` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x713b74` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x713b74` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x713b74` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x713b74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x713b74` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x713b74` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x713b74` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x713b74` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x713b74` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x713b74` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x713b74` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x713b74` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x713b74` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x713b74` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x713b74` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x713b74` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x713b74` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x713b74` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x713b74` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x713b74` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x713b74` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x713b74` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x713b74` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x713b74` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x713b74` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x713b74` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x713b74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 728 | `0x713b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc6aa74, 4)` | Load value from memory address |
| | | | | | |
| 729 | `0x713b8a` | **INT_ADD** | `(unique, 0x10000bc8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 730 | `0x713b8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x713b8a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 732 | `0x713b8a` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x713b8a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x713b8a` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x713b8a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x713b8a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x713b8a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x713b8a` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x713b8a` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x713b8a` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x713b8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x713b8a` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x713b8a` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x713b8a` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x713b8a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x713b8a` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x713b8a` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x713b8a` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x713b8a` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x713b8a` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x713b8a` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x713b8a` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x713b8a` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x713b8a` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x713b8a` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x713b8a` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x713b8a` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x713b8a` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x713b8a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x713b8a` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x713b8a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x713b8a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x713b8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x713b8a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x713b8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x713b97` | **INT_ADD** | `(unique, 0x10000bcc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 780 | `0x713b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x713b97` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 782 | `0x713b97` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x713b97` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x713b97` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x713b97` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x713b97` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x713b97` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x713b97` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x713b97` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x713b97` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x713b97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x713b97` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x713b97` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x713b97` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x713b97` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x713b97` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x713b97` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x713b97` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x713b97` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x713b97` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x713b97` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x713b97` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x713b97` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x713b97` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x713b97` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x713b97` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x713b97` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x713b97` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x713b97` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x713b97` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x713b97` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x713b97` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x713b97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x713b97` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x713b97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x713ba6` | **INT_ADD** | `(unique, 0x10000bd0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 830 | `0x713ba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 831 | `0x713ba6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 832 | `0x713ba6` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x713ba6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x713ba6` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x713ba6` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x713ba6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x713ba6` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x713ba6` | **INDIRECT** | `(ram, 0xb7c4fc, 2)` | `(ram, 0xb7c4fc, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x713ba6` | **INDIRECT** | `(ram, 0xb7c4fe, 2)` | `(ram, 0xb7c4fe, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x713ba6` | **INDIRECT** | `(ram, 0xb7c500, 2)` | `(ram, 0xb7c500, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x713ba6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x713ba6` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x713ba6` | **INDIRECT** | `(ram, 0xc3e008, 4)` | `(ram, 0xc3e008, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x713ba6` | **INDIRECT** | `(ram, 0xc3e030, 1)` | `(ram, 0xc3e030, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x713ba6` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x713ba6` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x713ba6` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x713ba6` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x713ba6` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x713ba6` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x713ba6` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x713ba6` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x713ba6` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x713ba6` | **INDIRECT** | `(ram, 0xc6aa64, 4)` | `(ram, 0xc6aa64, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x713ba6` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x713ba6` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x713ba6` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x713ba6` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x713ba6` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x713ba6` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x713ba6` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x713ba6` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x713ba6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x713ba6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x713ba6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x713ba9` | **INT2FLOAT** | `(unique, 0x10000a21, 4)` | `(ram, 0x8d4b60, 4)` | P-code operation |
| | | | | | |
| 880 | `0x713bb8` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0x8d4b60, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |

---

[Next part →](pcode_2.md)