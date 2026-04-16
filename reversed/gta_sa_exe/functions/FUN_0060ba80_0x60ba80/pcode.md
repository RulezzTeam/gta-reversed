_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0060ba80`

> **Function:** `FUN_0060ba80` | **Entry:** `0x60ba80` | **Total ops:** 825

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte | byte | — |
| int | int | — |
| float10 | float10 | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | `DAT_00b6f03c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b6f03c/code.c) | [references.md](../../data/globals/DAT_00b6f03c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60ba86` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(register, 0x4, 4), (const, 0x79c, 4)` | Integer addition |
| 1 | `0x60ba86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x60ba86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x60ba8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x60ba8e` | **CBRANCH** | `` | `(ram, 0x60c0b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x60ba9f` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 6 | `0x60ba9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x60ba9f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x60ba9f` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x60ba9f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x60ba9f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x60ba9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x60baac` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 28 | `0x60baac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x60baac` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x60baac` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x60baac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x60baac` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x60baac` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x60baac` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x60baac` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x60baac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x60baac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x60bab9` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 50 | `0x60bab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x60bab9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 52 | `0x60bab9` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x60bab9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x60bab9` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x60bab9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x60bab9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x60bac5` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 72 | `0x60bac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x60bac5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 74 | `0x60bac5` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x60bac5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x60bac5` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x60bac5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x60bac5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x60bad2` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 94 | `0x60bad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x60bad2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 96 | `0x60bad2` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x60bad2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x60bad2` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x60bad2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x60bad2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x60badf` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 116 | `0x60badf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x60badf` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 118 | `0x60badf` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x60badf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x60badf` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x60badf` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x60badf` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x60badf` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x60badf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x60badf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x60baeb` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 138 | `0x60baeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x60baeb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1d, 4), (const, 0x8, 4)` | Indirect (virtual/computed) function call |
| 140 | `0x60baeb` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x60baeb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x60baeb` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x60baeb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x60baeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x60baee` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(register, 0x4, 4), (const, 0x79c, 4)` | Integer addition |
| 160 | `0x60baee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x60baee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x60baf4` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 163 | `0x60baf4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x60baf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x60bafd` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x17200, 4), (const, 0x544, 4)` | Integer addition |
| 166 | `0x60bafd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x60bafd` | **FLOAT_DIV** | `(unique, 0x100000db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 168 | `0x60bafd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x60bb0b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000db, 4)` | Floating-point less-than |
| | | | | | |
| 170 | `0x60bb0e` | **CBRANCH** | `` | `(ram, 0x60bb1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x60bb22` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000db, 4)` | Floating-point less-than |
| | | | | | |
| 172 | `0x60bb25` | **CBRANCH** | `` | `(ram, 0x60bb72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x60bb41` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 174 | `0x60bb41` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x60bb41` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x60bb41` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x60bb41` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x60bb5c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 193 | `0x60bb5c` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x60bb5c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x60bb5c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x60bb69` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 212 | `0x60bb69` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x60bb69` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x60bb69` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x60bb69` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x60bb6e` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 231 | `0x60bb70` | **BRANCH** | `` | `(ram, 0x60bb7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x60bb72` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x60bb74` | **COPY** | `(stack, 0xffffffffffffffab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x60bb78` | **COPY** | `(stack, 0xffffffffffffffaa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x60bb7c` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 236 | `0x60bb7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x60bb7c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (ram, 0xc4b958, 2)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (ram, 0xc4b95a, 2)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (ram, 0xc4b95c, 2)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (ram, 0xc4d958, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (ram, 0xc4d95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (ram, 0xc4d960, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (ram, 0xc4d970, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (ram, 0xc4d97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (ram, 0xc4d980, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (ram, 0xc4d984, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (ram, 0xc4d994, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (ram, 0xc4d9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (ram, 0xc4d9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (ram, 0xc4d9a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (ram, 0xc4d9b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x60bb7c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x60bb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaa, 1)` | `(register, 0x0, 1), (stack, 0xffffffffffffffaa, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x60bb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffab, 1)` | `(register, 0x0, 1), (stack, 0xffffffffffffffab, 1)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x60bb7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x60bb81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x60bb83` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 261 | `0x60bb83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x60bb86` | **CBRANCH** | `` | `(ram, 0x60bb8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x60bb88` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 264 | `0x60bb88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x60bb8b` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 266 | `0x60bb8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x60bb8b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x60bb8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x60bb8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x60bb90` | **CBRANCH** | `` | `(ram, 0x60bb97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x60bb92` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 272 | `0x60bb92` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x60bb95` | **BRANCH** | `` | `(ram, 0x60bb9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x60bb97` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 275 | `0x60bb97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x60bb9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 277 | `0x60bb9a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 278 | `0x60bb9a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x60bb9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 280 | `0x60bb9c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 281 | `0x60bb9c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 282 | `0x60bb9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x60bb9e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 284 | `0x60bb9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x60bba1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x60bba1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 287 | `0x60bba1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 288 | `0x60bba1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x60bba4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x60bba4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 291 | `0x60bba4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x60bba7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x60bba7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 294 | `0x60bba7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 295 | `0x60bba7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x60bbac` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x60bbb0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x60bbb2` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 299 | `0x60bbb6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x60bbb8` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 301 | `0x60bbba` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 302 | `0x60bbc2` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 303 | `0x60bbc2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 304 | `0x60bbc8` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 305 | `0x60bbd0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 306 | `0x60bbd3` | **CBRANCH** | `` | `(ram, 0x60bbdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x60bbd7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 308 | `0x60bbdd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| 309 | `0x60bbdd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 310 | `0x60bbdd` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x60bbe3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 312 | `0x60bbe9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 313 | `0x60bbf0` | **CBRANCH** | `` | `(ram, 0x60bbfa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x60bbf4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 315 | `0x60bbfa` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f533333, 4)` | P-code operation |
| 316 | `0x60bbfa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 317 | `0x60bbfa` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x60bc06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 319 | `0x60bc08` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e333333, 4)` | P-code operation |
| 320 | `0x60bc08` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 321 | `0x60bc0e` | **CBRANCH** | `` | `(ram, 0x60bc30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x60bc12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb6f03c, 4)` | Load value from memory address |
| | | | | | |
| 323 | `0x60bc18` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 324 | `0x60bc1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x60bc1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x60bc1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x60bc1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x60bc26` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 329 | `0x60bc2e` | **BRANCH** | `` | `(ram, 0x60bc48, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x60bc30` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f038, 4)` | P-code operation |
| | | | | | |
| 331 | `0x60bc36` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x60bc3e` | **CALLOTHER** | `(unique, 0x10000503, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 333 | `0x60bc3e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000503, 10)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x60bc40` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f038, 4)` | P-code operation |
| | | | | | |
| 335 | `0x60bc46` | **CALLOTHER** | `(unique, 0x1000050d, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 336 | `0x60bc46` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000050d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x60bc48` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 338 | `0x60bc48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x60bc48` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x60bc48` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x60bc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x60bc48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x60bc50` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 344 | `0x60bc52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x60bc55` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 346 | `0x60bc55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x60bc55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x60bc58` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 349 | `0x60bc5c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x60bc5e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 351 | `0x60bc62` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffc0, 4)` | P-code operation |
| | | | | | |
| 352 | `0x60bc66` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 353 | `0x60bc68` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 354 | `0x60bc6c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 355 | `0x60bc72` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 356 | `0x60bc74` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 357 | `0x60bc78` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 358 | `0x60bc7c` | **CBRANCH** | `` | `(ram, 0x60bd7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x60bc82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 360 | `0x60bc84` | **CBRANCH** | `` | `(ram, 0x60bc8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x60bc86` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 362 | `0x60bc86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x60bc89` | **BRANCH** | `` | `(ram, 0x60bc8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x60bc8b` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 365 | `0x60bc8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x60bc8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x60bc8e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x60bc8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x60bc91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 370 | `0x60bc97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x60bc97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x60bc9e` | **FLOAT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 373 | `0x60bcba` | **FLOAT_SUB** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 374 | `0x60bcd6` | **FLOAT_SUB** | `(unique, 0x1000012b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 375 | `0x60bce6` | **FLOAT_SUB** | `(unique, 0x10000137, 4)` | `(unique, 0x10000113, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 376 | `0x60bcfa` | **FLOAT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x1000011f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 377 | `0x60bd0a` | **FLOAT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0xa900, 4), (unique, 0x1000012b, 4)` | Floating-point addition |
| | | | | | |
| 378 | `0x60bd12` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000137, 4)` | P-code operation |
| | | | | | |
| 379 | `0x60bd16` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 380 | `0x60bd18` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 381 | `0x60bd20` | **FLOAT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 382 | `0x60bd34` | **FLOAT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 383 | `0x60bd44` | **FLOAT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x10000113, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 384 | `0x60bd58` | **FLOAT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000015b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 385 | `0x60bd68` | **FLOAT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0xa900, 4), (unique, 0x10000167, 4)` | Floating-point addition |
| | | | | | |
| 386 | `0x60bd70` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000173, 4)` | P-code operation |
| 387 | `0x60bd70` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 388 | `0x60bd74` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 389 | `0x60bd78` | **BRANCH** | `` | `(ram, 0x60be41, 1)` | Unconditional jump to target address |
| | | | | | |
| 390 | `0x60bd7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x60bd7f` | **CBRANCH** | `` | `(ram, 0x60bd86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x60bd81` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 393 | `0x60bd81` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x60bd84` | **BRANCH** | `` | `(ram, 0x60bd89, 1)` | Unconditional jump to target address |
| | | | | | |
| 395 | `0x60bd86` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 396 | `0x60bd86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x60bd89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 398 | `0x60bd89` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x60bd8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x60bd8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x60bd8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x60bd8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 403 | `0x60bd91` | **FLOAT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 404 | `0x60bd9d` | **FLOAT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 405 | `0x60bdb1` | **FLOAT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 406 | `0x60bdb7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000263, 4)` | P-code operation |
| | | | | | |
| 407 | `0x60bdbf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 408 | `0x60bdc5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 409 | `0x60bdcf` | **FLOAT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 410 | `0x60bde7` | **FLOAT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 411 | `0x60bdf5` | **FLOAT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x10000263, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 412 | `0x60be07` | **FLOAT_SUB** | `(unique, 0x100001df, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 413 | `0x60be1b` | **FLOAT_SUB** | `(unique, 0x1000024f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 414 | `0x60be31` | **FLOAT_SUB** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000263, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 415 | `0x60be41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 416 | `0x60be41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000143, 4), (unique, 0x100001eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x60be41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000233, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x60be41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0xa900, 4), (unique, 0x1000026f, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x60be41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000017f, 4), (unique, 0x100001df, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x60be41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000024f, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x60be41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (unique, 0x1000027b, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x60be41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x60be41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000217, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x60be41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000113, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x60be43` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x60be46` | **CBRANCH** | `` | `(ram, 0x60be4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x60be48` | **PTRSUB** | `(unique, 0x1000052f, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x60be48` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x60be4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x60be4d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x60be4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x60be54` | **FLOAT_SUB** | `(unique, 0x10000287, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 433 | `0x60be58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x60be58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x60be5b` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 436 | `0x60be5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 437 | `0x60be61` | **FLOAT_SUB** | `(unique, 0x100002b7, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 438 | `0x60be71` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 439 | `0x60be71` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x60be71` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x60be71` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x60be71` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x60be71` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x60be71` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x60be71` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x60be7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 458 | `0x60be81` | **FLOAT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002b7, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 459 | `0x60be8d` | **FLOAT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x100002a3, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 460 | `0x60be99` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x10000287, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 461 | `0x60bea1` | **CBRANCH** | `` | `(ram, 0x60bea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x60bea3` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x60bea6` | **BRANCH** | `` | `(ram, 0x60bead, 1)` | Unconditional jump to target address |
| | | | | | |
| 464 | `0x60bea8` | **PTRSUB** | `(unique, 0x10000533, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 465 | `0x60bea8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x60bead` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 467 | `0x60bead` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x60beaf` | **FLOAT_SUB** | `(unique, 0x100002eb, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point subtraction |
| | | | | | |
| 469 | `0x60beb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x60beb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x60beba` | **FLOAT_SUB** | `(unique, 0x100002f7, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point subtraction |
| | | | | | |
| 472 | `0x60bec2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x60bec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x60bec9` | **FLOAT_SUB** | `(unique, 0x10000303, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point subtraction |
| | | | | | |
| 475 | `0x60bee9` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 476 | `0x60bee9` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x60bee9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x60bee9` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x60bee9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x60bef2` | **FLOAT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x100002eb, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 495 | `0x60befb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x60bf05` | **FLOAT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x100002f7, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 497 | `0x60bf11` | **FLOAT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000303, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 498 | `0x60bf19` | **CBRANCH** | `` | `(ram, 0x60bf20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x60bf1b` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x60bf1e` | **BRANCH** | `` | `(ram, 0x60bf25, 1)` | Unconditional jump to target address |
| | | | | | |
| 501 | `0x60bf20` | **PTRSUB** | `(unique, 0x10000537, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 502 | `0x60bf20` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x60bf25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 504 | `0x60bf25` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x60bf27` | **FLOAT_SUB** | `(unique, 0x10000337, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point subtraction |
| | | | | | |
| 506 | `0x60bf2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x60bf2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x60bf32` | **FLOAT_SUB** | `(unique, 0x10000343, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point subtraction |
| | | | | | |
| 509 | `0x60bf3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x60bf3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x60bf41` | **FLOAT_SUB** | `(unique, 0x1000034f, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point subtraction |
| | | | | | |
| 512 | `0x60bf61` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 513 | `0x60bf61` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x60bf61` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x60bf61` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x60bf61` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x60bf6e` | **FLOAT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x10000337, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| | | | | | |
| 532 | `0x60bf7e` | **FLOAT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000343, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 533 | `0x60bf8b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffaa, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 534 | `0x60bf90` | **FLOAT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x1000034f, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| | | | | | |
| 535 | `0x60bf96` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 536 | `0x60bfa6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffab, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 537 | `0x60bfb3` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 538 | `0x60bfbc` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 539 | `0x60bfc7` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 540 | `0x60bfca` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 541 | `0x60bfd9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100003a3, 2)` | Zero-extend integer to a larger bit-width |
| 542 | `0x60bfd9` | **PIECE** | `(unique, 0x100003a3, 2)` | `(stack, 0xffffffffffffffaa, 1), (stack, 0xffffffffffffffa...` | Concatenate two values into a larger one |
| | | | | | |
| 543 | `0x60bfed` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 544 | `0x60bffa` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 545 | `0x60c019` | **COPY** | `(ram, 0xc4b958, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x60c022` | **COPY** | `(ram, 0xc4b95a, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x60c02b` | **COPY** | `(ram, 0xc4b95c, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x60c034` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000451, 4), (const, 0x3,...` | Direct function call |
| 549 | `0x60c034` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x60c034` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x60c034` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x60c034` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x60c034` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(unique, 0x100004a3, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(unique, 0x100004a7, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(unique, 0x100004ab, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(register, 0x18, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(unique, 0x100004af, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(unique, 0x100004b3, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(unique, 0x100004b7, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(register, 0x0, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(unique, 0x1000035f, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(unique, 0x1000037b, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(unique, 0x1000039b, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x60c034` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(unique, 0x100004bb, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x60c034` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x60c034` | **PTRSUB** | `(unique, 0x10000451, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 568 | `0x60c034` | **COPY** | `(unique, 0x100004a3, 4)` | `(unique, 0x100002c7, 4)` | Direct copy/assignment of a value |
| 569 | `0x60c034` | **COPY** | `(unique, 0x100004a7, 4)` | `(unique, 0x100002d3, 4)` | Direct copy/assignment of a value |
| 570 | `0x60c034` | **COPY** | `(unique, 0x100004ab, 4)` | `(unique, 0x100002df, 4)` | Direct copy/assignment of a value |
| 571 | `0x60c034` | **COPY** | `(unique, 0x100004af, 4)` | `(unique, 0x10000313, 4)` | Direct copy/assignment of a value |
| 572 | `0x60c034` | **COPY** | `(unique, 0x100004b3, 4)` | `(unique, 0x1000031f, 4)` | Direct copy/assignment of a value |
| 573 | `0x60c034` | **COPY** | `(unique, 0x100004b7, 4)` | `(unique, 0x1000032b, 4)` | Direct copy/assignment of a value |
| 574 | `0x60c034` | **COPY** | `(unique, 0x100004bb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x60c03c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 576 | `0x60c040` | **CBRANCH** | `` | `(ram, 0x60c058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x60c04b` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x1000044d,...` | Direct function call |
| 578 | `0x60c04b` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x60c04b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x60c04b` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x60c04b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x60c04b` | **PTRSUB** | `(unique, 0x1000044d, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 597 | `0x60c053` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 598 | `0x60c053` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x60c053` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x60c053` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x60c053` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x60c053` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x60c053` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x60c053` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 616 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (ram, 0xc4b958, 2)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (ram, 0xc4b95a, 2)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (ram, 0xc4b95c, 2)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (ram, 0xc4d958, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (ram, 0xc4d95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (ram, 0xc4d960, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (ram, 0xc4d970, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (ram, 0xc4d97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (ram, 0xc4d980, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (ram, 0xc4d984, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (ram, 0xc4d994, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (ram, 0xc4d9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (ram, 0xc4d9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (ram, 0xc4d9a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (ram, 0xc4d9b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x60c058` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 634 | `0x60c062` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 635 | `0x60c062` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x60c062` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 637 | `0x60c062` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x60c062` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x60c062` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x60c062` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x60c062` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x60c062` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x60c062` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x60c062` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x60c06e` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 657 | `0x60c06e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 658 | `0x60c06e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 659 | `0x60c06e` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x60c06e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x60c06e` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x60c06e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x60c06e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x60c07b` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 679 | `0x60c07b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 680 | `0x60c07b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 681 | `0x60c07b` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x60c07b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x60c07b` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x60c07b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x60c07b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x60c088` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 701 | `0x60c088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x60c088` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 703 | `0x60c088` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x60c088` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x60c088` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x60c088` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x60c088` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x60c088` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x60c088` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x60c088` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x60c094` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 723 | `0x60c094` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x60c094` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 725 | `0x60c094` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x60c094` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x60c094` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x60c094` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x60c094` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x60c094` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x60c094` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x60c094` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x60c0a1` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 745 | `0x60c0a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 746 | `0x60c0a1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 747 | `0x60c0a1` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x60c0a1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)