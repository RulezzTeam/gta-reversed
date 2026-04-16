_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0051e566`

> **Function:** `FUN_0051e566` | **Entry:** `0x51e566` | **Total ops:** 2502

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_0050c7c0` | `0x50c7c0` | — | [method.md](../FUN_0050c7c0_0x50c7c0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_00569750` | `0x569750` | — | [method.md](../FUN_00569750_0x569750/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0050bec0` | `0x50bec0` | — | [method.md](../FUN_0050bec0_0x50bec0/method.md) | No |
| `FUN_0056e120` | `0x56e120` | — | [method.md](../FUN_0056e120_0x56e120/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_0050b830` | `0x50b830` | — | [method.md](../FUN_0050b830_0x50b830/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_0156d300` | `0x41be60` | — | [method.md](../thunk_FUN_0156d300_0x41be60/method.md) | No |
| `thunk_FUN_015638f0` | `0x41cc10` | — | [method.md](../thunk_FUN_015638f0_0x41cc10/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `thunk_FUN_00409b4b` | `0x51a740` | — | [method.md](../thunk_FUN_00409b4b_0x51a740/method.md) | No |
| `FUN_0040188b` | `0x40188b` | — | [method.md](../FUN_0040188b_0x40188b/method.md) | No |
| `thunk_FUN_00401279` | `0x51b120` | — | [method.md](../thunk_FUN_00401279_0x51b120/method.md) | No |
| `FUN_0051b850` | `0x51b850` | — | [method.md](../FUN_0051b850_0x51b850/method.md) | No |
| `thunk_FUN_00401dc0` | `0x51c250` | — | [method.md](../thunk_FUN_00401dc0_0x51c250/method.md) | No |
| `FUN_0051c760` | `0x51c760` | — | [method.md](../FUN_0051c760_0x51c760/method.md) | No |
| `thunk_FUN_0040801d` | `0x51cc30` | — | [method.md](../thunk_FUN_0040801d_0x51cc30/method.md) | No |
| `FUN_0051d100` | `0x51d100` | — | [method.md](../FUN_0051d100_0x51d100/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| byte | byte | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51e566` | **SUBPIECE** | `(stack, 0xf, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x51e580` | **BRANCHIND** | `` | `(stack, 0x294, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x51e58b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 3 | `0x51e58b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x274e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x51e58b` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x274e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x51e58b` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x274e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x51e58b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x274e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x51e58b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x274e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x51e58b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x274e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x51e595` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x51e597` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x51e59d` | **INT_ADD** | `(unique, 0x10001c12, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 12 | `0x51e59d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x51e59d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 14 | `0x51e59d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001c12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x51e5a4` | **CBRANCH** | `` | `(ram, 0x51e5b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x51e5a6` | **INT_ADD** | `(unique, 0x10001c16, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 17 | `0x51e5a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x51e5a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001c16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x51e5ac` | **INT_ADD** | `(unique, 0x10001c1a, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 20 | `0x51e5ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x51e5ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 22 | `0x51e5ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x51e5b2` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x51e5b8` | **INT_ADD** | `(unique, 0x10001c1e, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 25 | `0x51e5b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x51e5b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 27 | `0x51e5b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x51e5be` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x51e5e0` | **CALL** | `` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 30 | `0x51e5e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51e5e0` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x51e5e0` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x51e5e0` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x51e5e0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x51e5e0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x51e5f6` | **CALL** | `` | `(ram, 0x59c790, 8)` | Direct function call |
| 37 | `0x51e5f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27b3, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x51e5f6` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x27b3, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x51e5f6` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x27b3, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51e5f6` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x27b3, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51e5f6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x27b3, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x51e5f6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x27b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x51e613` | **CALL** | `` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 44 | `0x51e613` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51e613` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51e613` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51e613` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51e613` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51e613` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x27cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x51e62f` | **CALL** | `` | `(ram, 0x411a00, 8)` | Direct function call |
| 51 | `0x51e62f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27ee, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51e62f` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x27ee, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x51e62f` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x27ee, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x51e62f` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x27ee, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x51e62f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x27ee, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x51e62f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x27ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x51e638` | **CALL** | `` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 58 | `0x51e638` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27f7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x51e638` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x27f7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x51e638` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x27f7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x51e638` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x27f7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x51e638` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x27f7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x51e638` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x27f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x51e663` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8)` | Direct function call |
| 65 | `0x51e663` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x51e663` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x51e663` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x51e663` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x51e663` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x51e663` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x51e66b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x51e66d` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x51e67c` | **CALL** | `` | `(ram, 0x50c7c0, 8)` | Direct function call |
| 74 | `0x51e67c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x285a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x51e67c` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x285a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x51e67c` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x285a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x51e67c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x285a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x51e67c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x285a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x51e67c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x285a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x51e684` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x51e68d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 82 | `0x51e68d` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 83 | `0x51e68d` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 84 | `0x51e68d` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 85 | `0x51e68d` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 86 | `0x51e68d` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 87 | `0x51e68d` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x51e69a` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 89 | `0x51e69a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23ed, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x51e69a` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x23ed, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x51e69a` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x23ed, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x51e69a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x23ed, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x51e69a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x23ed, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x51e69a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x23ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x51e6b5` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 96 | `0x51e6b5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2404, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x51e6b5` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2404, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x51e6b5` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2404, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x51e6b5` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2404, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x51e6b5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2404, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x51e6b5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2404, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x51e6dd` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 103 | `0x51e6dd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2426, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x51e6dd` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2426, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x51e6dd` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2426, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x51e6dd` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2426, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x51e6dd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2426, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x51e6dd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x51e74a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 110 | `0x51e74a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x51e74a` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x51e74a` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x51e74a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x51e74a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x51e74a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x24ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x51e752` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x51e754` | **CBRANCH** | `` | `(ram, 0x51e77f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x51e75a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 119 | `0x51e75a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x250a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x51e75a` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x250a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x51e75a` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x250a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x51e75a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x250a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x51e75a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x250a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x51e75a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x250a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x51e75f` | **INT_ADD** | `(unique, 0x10001be8, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 126 | `0x51e75f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x51e75f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001be8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x51e768` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x51e76b` | **CBRANCH** | `` | `(ram, 0x51e77f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x51e76d` | **INT_ADD** | `(unique, 0x10001bec, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 131 | `0x51e76d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x51e76d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001bec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x51e773` | **INT_ADD** | `(unique, 0x10001bf0, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 134 | `0x51e773` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x51e773` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 136 | `0x51e773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x51e779` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x51e77f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x51e77f` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x51e77f` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x51e77f` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x51e77f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x51e77f` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x51e79e` | **CALL** | `` | `(ram, 0x5696c0, 8)` | Direct function call |
| 145 | `0x51e79e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x51e79e` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x51e79e` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x51e79e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x51e79e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x51e79e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x51e7aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x51e7ac` | **CBRANCH** | `` | `(ram, 0x51e7ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x51e7d9` | **CALL** | `` | `(ram, 0x569750, 8)` | Direct function call |
| 154 | `0x51e7d9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2717, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x51e7d9` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2717, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x51e7d9` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2717, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x51e7d9` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2717, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x51e7d9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2717, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x51e7d9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2717, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x51e7f7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x51e7f7` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x51e7f7` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x51e7f7` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x51e7f7` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x51e7f7` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x51e814` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 167 | `0x51e814` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x51e814` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x51e814` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x51e814` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x51e814` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x51e814` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x51e81d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8)` | Direct function call |
| 174 | `0x51e81d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25c0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51e81d` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x25c0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x51e81d` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x25c0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x51e81d` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x25c0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x51e81d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x25c0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x51e81d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x25c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x51e825` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x51e827` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x51e83c` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 183 | `0x51e83c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25e3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x51e83c` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x25e3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x51e83c` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x25e3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x51e83c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x25e3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x51e83c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x25e3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x51e83c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x25e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x51e84d` | **CALL** | `(unique, 0x10001bf4, 4)` | `(ram, 0x40fe60, 8)` | Direct function call |
| 190 | `0x51e84d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x51e84d` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x51e84d` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x51e84d` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x51e84d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51e84d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x25f7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x51e84d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001bf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x51e852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 198 | `0x51e854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x51e854` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x51e875` | **CALL** | `(unique, 0x10001bf8, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 201 | `0x51e875` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2619, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x51e875` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2619, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x51e875` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2619, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x51e875` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2619, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x51e875` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2619, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x51e875` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2619, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x51e875` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001bf8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x51e87a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42200000, 4)` | P-code operation |
| | | | | | |
| 209 | `0x51e882` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 210 | `0x51e885` | **CBRANCH** | `` | `(ram, 0x51e8bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x51e889` | **CALL** | `(unique, 0x10001c02, 4)` | `(ram, 0x56e090, 8)` | Direct function call |
| 212 | `0x51e889` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2647, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x51e889` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2647, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x51e889` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2647, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x51e889` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2647, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x51e889` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2647, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x51e889` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2647, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x51e889` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x51e892` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x51e892` | **FLOAT_MULT** | `(unique, 0x1000062c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 221 | `0x51e892` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x51e89c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 223 | `0x51e89c` | **FLOAT_MULT** | `(unique, 0x10000658, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x51e89e` | **FLOAT_ADD** | `(unique, 0x10000634, 4)` | `(unique, 0x10000658, 4), (unique, 0x1000062c, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x51e8a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x51e8a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x51e8a3` | **FLOAT_MULT** | `(unique, 0x1000064c, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x51e8a9` | **FLOAT_ADD** | `(unique, 0x10000640, 4)` | `(unique, 0x1000064c, 4), (unique, 0x10000634, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x51e8b3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000640, 4)` | Floating-point less-than |
| | | | | | |
| 230 | `0x51e8b6` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x51e8bc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x51e8bc` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x51e8bc` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x51e8bc` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x51e8bc` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x51e8bc` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x51e8c0` | **CALL** | `(unique, 0x10001c06, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 238 | `0x51e8c0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x51e8c0` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x51e8c0` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x51e8c0` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x51e8c0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x51e8c0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x26c1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x51e8c0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001c06, 10)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x51e8c5` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40900000, 4)` | P-code operation |
| 246 | `0x51e8c5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 247 | `0x51e8c5` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4600, 10)` | Test whether floating-point value is NaN |
| 248 | `0x51e8c5` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 249 | `0x51e8c5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 250 | `0x51e8c5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 251 | `0x51e8c5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 252 | `0x51e8c5` | **INT_OR** | `(unique, 0x53901, 1)` | `(unique, 0x52e00, 1), (unique, 0x100019ad, 1)` | Bitwise OR |
| 253 | `0x51e8c5` | **SUBPIECE** | `(unique, 0x100019ad, 1)` | `(unique, 0x10001a1e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 254 | `0x51e8c5` | **INT_RIGHT** | `(unique, 0x10001a1e, 2)` | `(unique, 0x10001c10, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x51e8c5` | **CAST** | `(unique, 0x10001c10, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x51e8cb` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x51e8cb` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x51e8cb` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x51e8cb` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x51e8cb` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x51e8cb` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x51e8cb` | **MULTIEQUAL** | `(register, 0x10a3, 1)` | `(register, 0x10a3, 1), (register, 0x10a3, 1), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x51e8cd` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(register, 0x10a3, 1)` | Count the number of set (1) bits (population co... |
| 264 | `0x51e8cd` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 265 | `0x51e8cd` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x51e8d0` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x202, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x51e8e0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x51e8e0` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x51e8e0` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x51e8e0` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x51e8e0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x51e8e0` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x51e8fa` | **CALL** | `` | `(ram, 0x50bec0, 8)` | Direct function call |
| 274 | `0x51e8fa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x51e8fa` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x51e8fa` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x51e8fa` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x51e8fa` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x51e8fa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x51e905` | **BRANCH** | `` | `(ram, 0x51ffad, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x51e90e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 282 | `0x51e90e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ff3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x51e90e` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1ff3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x51e90e` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1ff3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x51e90e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1ff3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x51e90e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1ff3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x51e90e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ff3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x51e916` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x51e918` | **CBRANCH** | `` | `(ram, 0x51e943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x51e91e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 291 | `0x51e91e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x200f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x51e91e` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x200f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x51e91e` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x200f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x51e91e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x200f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x51e91e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x200f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x51e91e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x200f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x51e923` | **INT_ADD** | `(unique, 0x10001bc0, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 298 | `0x51e923` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x51e923` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001bc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x51e92c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x51e92f` | **CBRANCH** | `` | `(ram, 0x51e943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x51e931` | **INT_ADD** | `(unique, 0x10001bc4, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 303 | `0x51e931` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 304 | `0x51e931` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001bc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x51e937` | **INT_ADD** | `(unique, 0x10001bc8, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 306 | `0x51e937` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x51e937` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 308 | `0x51e937` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001bc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x51e93d` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x51e943` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x51e943` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x51e943` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x51e943` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x51e943` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x51e943` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x51e94d` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 317 | `0x51e94d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2043, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x51e94d` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2043, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x51e94d` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2043, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x51e94d` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2043, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x51e94d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2043, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x51e94d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2043, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x51e968` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 324 | `0x51e968` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x205a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x51e968` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x205a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x51e968` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x205a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x51e968` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x205a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x51e968` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x205a, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x51e968` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x205a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x51e990` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 331 | `0x51e990` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x51e990` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x51e990` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x51e990` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x51e990` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x51e990` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x207c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x51ea18` | **CALL** | `` | `(ram, 0x5696c0, 8)` | Direct function call |
| 338 | `0x51ea18` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x216f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x51ea18` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x216f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x51ea18` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x216f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x51ea18` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x216f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x51ea18` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x216f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x51ea18` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x216f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x51ea24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x51ea26` | **CBRANCH** | `` | `(ram, 0x51ea34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x51ea53` | **CALL** | `` | `(ram, 0x569750, 8)` | Direct function call |
| 347 | `0x51ea53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23b4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x51ea53` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x23b4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x51ea53` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x23b4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x51ea53` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x23b4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x51ea53` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x23b4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x51ea53` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x23b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x51ea71` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x51ea71` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x51ea71` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x51ea71` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x51ea71` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x51ea71` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x51ea8e` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 360 | `0x51ea8e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21b9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x51ea8e` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x21b9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x51ea8e` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x21b9, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x51ea8e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x21b9, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x51ea8e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x21b9, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x51ea8e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x21b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x51ea97` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8)` | Direct function call |
| 367 | `0x51ea97` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x51ea97` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x51ea97` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x51ea97` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x51ea97` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x51ea97` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x51ea9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 374 | `0x51eaa1` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x51eab6` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 376 | `0x51eab6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21eb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x51eab6` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x21eb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x51eab6` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x21eb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x51eab6` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x21eb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x51eab6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x21eb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x51eab6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x21eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x51eac7` | **CALL** | `(unique, 0x10001bcc, 4)` | `(ram, 0x40fe60, 8)` | Direct function call |
| 383 | `0x51eac7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21ff, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x51eac7` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x21ff, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x51eac7` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x21ff, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x51eac7` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x21ff, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x51eac7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x21ff, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x51eac7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x21ff, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x51eac7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001bcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x51eacc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 391 | `0x51eace` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x51eace` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x51eaef` | **CALL** | `(unique, 0x10001bd0, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 394 | `0x51eaef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2221, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x51eaef` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2221, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x51eaef` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2221, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x51eaef` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2221, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x51eaef` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2221, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x51eaef` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2221, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x51eaef` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001bd0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x51eaf4` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41e80000, 4)` | P-code operation |
| | | | | | |
| 402 | `0x51eafc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 403 | `0x51eaff` | **CBRANCH** | `` | `(ram, 0x51eb36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x51eb03` | **CALL** | `(unique, 0x10001bda, 4)` | `(ram, 0x56e090, 8)` | Direct function call |
| 405 | `0x51eb03` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x224f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x51eb03` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x224f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x51eb03` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x224f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x51eb03` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x224f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x51eb03` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x224f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x51eb03` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x224f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x51eb03` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001bda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x51eb0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x51eb0c` | **FLOAT_MULT** | `(unique, 0x1000083a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 414 | `0x51eb0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x51eb12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x51eb12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x51eb15` | **FLOAT_MULT** | `(unique, 0x10000866, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 418 | `0x51eb1b` | **FLOAT_ADD** | `(unique, 0x10000842, 4)` | `(unique, 0x10000866, 4), (unique, 0x1000083a, 4)` | Floating-point addition |
| | | | | | |
| 419 | `0x51eb21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 420 | `0x51eb21` | **FLOAT_MULT** | `(unique, 0x1000085a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 421 | `0x51eb23` | **FLOAT_ADD** | `(unique, 0x1000084e, 4)` | `(unique, 0x1000085a, 4), (unique, 0x10000842, 4)` | Floating-point addition |
| | | | | | |
| 422 | `0x51eb2d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000084e, 4)` | Floating-point less-than |
| | | | | | |
| 423 | `0x51eb30` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x51eb36` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x51eb36` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x51eb36` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x51eb36` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x51eb36` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x51eb36` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x51eb3a` | **CALL** | `(unique, 0x10001bde, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 431 | `0x51eb3a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22c9, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x51eb3a` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x22c9, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x51eb3a` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x22c9, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x51eb3a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x22c9, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x51eb3a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x22c9, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x51eb3a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x22c9, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x51eb3a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001bde, 10)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x51eb3f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 439 | `0x51eb3f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 440 | `0x51eb4a` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x51eb74` | **CALL** | `` | `(ram, 0x50bec0, 8)` | Direct function call |
| 442 | `0x51eb74` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2308, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x51eb74` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2308, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x51eb74` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2308, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x51eb74` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2308, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x51eb74` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2308, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x51eb74` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2308, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x51eb81` | **CALL** | `` | `(ram, 0x56e120, 8)` | Direct function call |
| 449 | `0x51eb81` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2317, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x51eb81` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2317, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x51eb81` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2317, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x51eb81` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2317, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x51eb81` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2317, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x51eb81` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x51eb8c` | **CALL** | `` | `(ram, 0x50c7c0, 8)` | Direct function call |
| 456 | `0x51eb8c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2327, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x51eb8c` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2327, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x51eb8c` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2327, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x51eb8c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2327, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x51eb8c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2327, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x51eb8c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x51eb9c` | **CALL** | `` | `(ram, 0x7ee1d0, 8)` | Direct function call |
| 463 | `0x51eb9c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2331, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x51eb9c` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x2331, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x51eb9c` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x2331, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x51eb9c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2331, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x51eb9c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2331, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x51eb9c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2331, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x51eba4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50b830, 8)` | Direct function call |
| 470 | `0x51eba4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x51eba4` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x51eba4` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x51eba4` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x51eba4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x51eba4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x51ebaa` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 477 | `0x51ebb0` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| 478 | `0x51ebb0` | **COPY** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x51ebb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 480 | `0x51ebb9` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 481 | `0x51ebb9` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 482 | `0x51ebb9` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 483 | `0x51ebb9` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 484 | `0x51ebb9` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 485 | `0x51ebb9` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x51ebc6` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 487 | `0x51ebc6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e33, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x51ebc6` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1e33, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x51ebc6` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1e33, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x51ebc6` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1e33, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x51ebc6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1e33, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x51ebc6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x51ebe1` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 494 | `0x51ebe1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x51ebe1` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x51ebe1` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x51ebe1` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x51ebe1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x51ebe1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x51ec09` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 501 | `0x51ec09` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e6c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x51ec09` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1e6c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x51ec09` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1e6c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x51ec09` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1e6c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x51ec09` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1e6c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x51ec09` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x51ec95` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 508 | `0x51ec95` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f53, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x51ec95` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1f53, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x51ec95` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1f53, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x51ec95` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1f53, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x51ec95` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1f53, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x51ec95` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1f53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 514 | `0x51ec9e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8)` | Direct function call |
| 515 | `0x51ec9e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f62, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x51ec9e` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1f62, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x51ec9e` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1f62, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x51ec9e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1f62, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x51ec9e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1f62, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x51ec9e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1f62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x51eca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 522 | `0x51eca8` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x51ecd2` | **CALL** | `` | `(ram, 0x50bec0, 8)` | Direct function call |
| 524 | `0x51ecd2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x51ecd2` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x51ecd2` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x51ecd2` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x51ecd2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x51ecd2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x51ecdf` | **CALL** | `` | `(ram, 0x56e120, 8)` | Direct function call |
| 531 | `0x51ecdf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f9b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x51ecdf` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1f9b, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x51ecdf` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1f9b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x51ecdf` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1f9b, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x51ecdf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1f9b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x51ecdf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1f9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x51ecea` | **CALL** | `` | `(ram, 0x50c7c0, 8)` | Direct function call |
| 538 | `0x51ecea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fab, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x51ecea` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1fab, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x51ecea` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1fab, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x51ecea` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1fab, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x51ecea` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1fab, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x51ecea` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1fab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x51ecef` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50b830, 8)` | Direct function call |
| 545 | `0x51ecef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x51ecef` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x51ecef` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x51ecef` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x51ecef` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x51ecef` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 551 | `0x51ecf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 552 | `0x51ecf6` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x51ed08` | **CALL** | `` | `(ram, 0x7ee1d0, 8)` | Direct function call |
| 554 | `0x51ed08` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fc3, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x51ed08` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1fc3, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x51ed08` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1fc3, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x51ed08` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1fc3, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x51ed08` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1fc3, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x51ed08` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1fc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x51ed13` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x51ed1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 562 | `0x51ed1c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 563 | `0x51ed1c` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 564 | `0x51ed1c` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 565 | `0x51ed1c` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 566 | `0x51ed1c` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 567 | `0x51ed1c` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x51ed29` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 569 | `0x51ed29` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c07, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x51ed29` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1c07, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x51ed29` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1c07, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x51ed29` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1c07, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x51ed29` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c07, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x51ed29` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c07, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x51ed44` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 576 | `0x51ed44` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x51ed44` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x51ed44` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x51ed44` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x51ed44` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x51ed44` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x51ed6c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 583 | `0x51ed6c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x51ed6c` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x51ed6c` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x51ed6c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x51ed6c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x51ed6c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x51edf4` | **CALL** | `` | `(ram, 0x5696c0, 8)` | Direct function call |
| 590 | `0x51edf4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x51edf4` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x51edf4` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x51edf4` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x51edf4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x51edf4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x51ee00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 597 | `0x51ee02` | **CBRANCH** | `` | `(ram, 0x51ee10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x51ee2f` | **CALL** | `` | `(ram, 0x569750, 8)` | Direct function call |
| 599 | `0x51ee2f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1dfa, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x51ee2f` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1dfa, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x51ee2f` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1dfa, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x51ee2f` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1dfa, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x51ee2f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1dfa, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x51ee2f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1dfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x51ee4d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x51ee4d` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x51ee4d` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x51ee4d` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x51ee4d` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x51ee4d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 611 | `0x51ee6a` | **CALL** | `` | `(ram, 0x56e010, 8)` | Direct function call |
| 612 | `0x51ee6a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x51ee6a` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x51ee6a` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x51ee6a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x51ee6a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x51ee6a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x51ee73` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8)` | Direct function call |
| 619 | `0x51ee73` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x51ee73` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x51ee73` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x51ee73` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x51ee73` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x51ee73` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x51ee7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 626 | `0x51ee7d` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x51eea7` | **CALL** | `` | `(ram, 0x50bec0, 8)` | Direct function call |
| 628 | `0x51eea7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1db6, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x51eea7` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1db6, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x51eea7` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1db6, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x51eea7` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1db6, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x51eea7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1db6, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x51eea7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1db6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x51eeb2` | **BRANCH** | `` | `(ram, 0x51ffad, 1)` | Unconditional jump to target address |
| | | | | | |
| 635 | `0x51eebf` | **CALL** | `` | `(ram, 0x56e120, 8)` | Direct function call |
| 636 | `0x51eebf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x51eebf` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x51eebf` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x51eebf` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x51eebf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x51eebf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x51eeca` | **CALL** | `` | `(ram, 0x50c7c0, 8)` | Direct function call |
| 643 | `0x51eeca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bde, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x51eeca` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1bde, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x51eeca` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1bde, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x51eeca` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1bde, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x51eeca` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1bde, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x51eeca` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1bde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 649 | `0x51eed2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x51eedb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 651 | `0x51eedb` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 652 | `0x51eedb` | **COPY** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4)` | Direct copy/assignment of a value |
| 653 | `0x51eedb` | **COPY** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4)` | Direct copy/assignment of a value |
| 654 | `0x51eedb` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 655 | `0x51eedb` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 656 | `0x51eedb` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x51eee0` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 658 | `0x51eee0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18ab, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x51eee0` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x18ab, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x51eee0` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x18ab, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x51eee0` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x18ab, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x51eee0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x18ab, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x51eee0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x51eeea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 665 | `0x51eeea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18b8, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x51eeea` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x18b8, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x51eeea` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x18b8, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x51eeea` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x18b8, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x51eeea` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x18b8, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x51eeea` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 671 | `0x51eef2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 672 | `0x51eef2` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x51eefc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 674 | `0x51eefc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x51eefc` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x51eefc` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x51eefc` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x51eefc` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x51eefc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x51ef04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 681 | `0x51ef06` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x51ef10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 683 | `0x51ef10` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x51ef10` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x51ef10` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x51ef10` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x51ef10` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x51ef10` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x51ef18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 690 | `0x51ef1a` | **CBRANCH** | `` | `(ram, 0x51ef45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 691 | `0x51ef20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 692 | `0x51ef20` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1905, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x51ef20` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1905, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x51ef20` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1905, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x51ef20` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1905, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x51ef20` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1905, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x51ef20` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1905, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 698 | `0x51ef25` | **INT_ADD** | `(unique, 0x10001b4e, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 699 | `0x51ef25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 700 | `0x51ef25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x51ef2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 702 | `0x51ef31` | **CBRANCH** | `` | `(ram, 0x51ef45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x51ef33` | **INT_ADD** | `(unique, 0x10001b52, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 704 | `0x51ef33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 705 | `0x51ef33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x51ef39` | **INT_ADD** | `(unique, 0x10001b56, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 707 | `0x51ef39` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x51ef39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 709 | `0x51ef39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x51ef3f` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x51ef45` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x51ef45` | **MULTIEQUAL** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x51ef45` | **MULTIEQUAL** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x51ef45` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x51ef45` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x51ef45` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 717 | `0x51ef4b` | **INT_ADD** | `(unique, 0x10001b5a, 4)` | `(ram, 0xb74494, 4), (const, 0x8, 4)` | Integer addition |
| 718 | `0x51ef4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x51ef4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001b5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x51ef4e` | **INT_EQUAL** | `(unique, 0x1000197e, 1)` | `(unique, 0x1000197a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 721 | `0x51ef54` | **CBRANCH** | `` | `(ram, 0x51f0ec, 1), (unique, 0x1000197e, 1)` | Conditional branch based on boolean condition |
| 722 | `0x51ef54` | **MULTIEQUAL** | `(unique, 0x1000197a, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (register, 0xc,...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x51ef54` | **MULTIEQUAL** | `(unique, 0x10001983, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x51ef54` | **MULTIEQUAL** | `(unique, 0x10001987, 4)` | `(ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4), (ram, 0x8cc8c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x51ef54` | **MULTIEQUAL** | `(unique, 0x1000198b, 4)` | `(ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4), (ram, 0x8cc8c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x51ef54` | **MULTIEQUAL** | `(unique, 0x1000198f, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x51ef54` | **MULTIEQUAL** | `(unique, 0x10001990, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x51ef54` | **MULTIEQUAL** | `(unique, 0x10001994, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 729 | `0x51ef60` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000197a, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 730 | `0x51ef68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41cc10, 8)` | Direct function call |
| 731 | `0x51ef68` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x10001983, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x51ef68` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(unique, 0x10001987, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x51ef68` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(unique, 0x1000198b, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x51ef68` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(unique, 0x1000198f, 1), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x51ef68` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x10001990, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x51ef68` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(unique, 0x10001994, 4), (const, 0x1952, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x51ef6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 738 | `0x51ef71` | **CBRANCH** | `` | `(ram, 0x51f0e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x51ef77` | **INT_ADD** | `(unique, 0x10001b5e, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 740 | `0x51ef77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 741 | `0x51ef77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x51ef7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 743 | `0x51ef7f` | **CBRANCH** | `` | `(ram, 0x51f0e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x51ef89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 745 | `0x51ef89` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1974, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x51ef89` | **INDIRECT** | `(ram, 0x8cc8c0, 4)` | `(ram, 0x8cc8c0, 4), (const, 0x1974, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x51ef89` | **INDIRECT** | `(ram, 0x8cc8c4, 4)` | `(ram, 0x8cc8c4, 4), (const, 0x1974, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x51ef89` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1974, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x51ef89` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1974, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x51ef89` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1974, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)