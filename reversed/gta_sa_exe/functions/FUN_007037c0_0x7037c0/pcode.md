# P-code Listing: `FUN_007037c0`

> **Function:** `FUN_007037c0` | **Entry:** `0x7037c0` | **Total ops:** 417

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FID_conflict:__time32` | `0x824106` | — | [method.md](../FID_conflict_time32_0x824106/method.md) | No |
| `FUN_00821b11` | `0x821b11` | — | [method.md](../FUN_00821b11_0x821b11/method.md) | No |
| `FUN_00561a80` | `0x561a80` | — | [method.md](../FUN_00561a80_0x561a80/method.md) | No |
| `FUN_00561a40` | `0x561a40` | — | [method.md](../FUN_00561a40_0x561a40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00700ec0` | `0x700ec0` | — | [method.md](../FUN_00700ec0_0x700ec0/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| char | char | — |
| typedef __time32_t long | typedef __time32_t long | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7037c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7037c9` | **CBRANCH** | `` | `(ram, 0x70387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7037dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (ram, 0xc402b0, 4), (const, 0x0, 4), ...` | Direct function call |
| 3 | `0x7037dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7037dd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7037dd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7037dd` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7037dd` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7037dd` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7037dd` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7037dd` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7037dd` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7037dd` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7037dd` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7037dd` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7037dd` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7037dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7037dd` | **COPY** | `(unique, 0x10000149, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7037e8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7037ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824106, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x7037ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7037ed` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7037ed` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7037ed` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7037ed` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7037ed` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7037ed` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7037ed` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7037ed` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7037ed` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7037ed` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7037ed` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7037ed` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7037ed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x7037f2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000149, 4)` | Integer addition |
| | | | | | |
| 35 | `0x7037f5` | **CALL** | `` | `(ram, 0x821b11, 8), (register, 0x0, 4)` | Direct function call |
| 36 | `0x7037f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7037f5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7037f5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7037f5` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7037f5` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7037f5` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7037f5` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7037f5` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7037f5` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7037f5` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7037f5` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7037f5` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7037f5` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7037f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x7037fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a80, 8)` | Direct function call |
| 51 | `0x7037fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7037fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7037fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7037fa` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7037fa` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7037fa` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7037fa` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7037fa` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7037fa` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7037fa` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7037fa` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7037fa` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7037fa` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7037fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x703801` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a40, 8)` | Direct function call |
| 66 | `0x703801` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x703801` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x703801` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x703801` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x703801` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x703801` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x703801` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x703801` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x703801` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x703801` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x703801` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x703801` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x703801` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x703801` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x70380c` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer division |
| | | | | | |
| 81 | `0x70380f` | **CALL** | `` | `(ram, 0x821b11, 8), (register, 0x0, 4)` | Direct function call |
| 82 | `0x70380f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70380f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70380f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70380f` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70380f` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70380f` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70380f` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70380f` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70380f` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x70380f` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70380f` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70380f` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70380f` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70380f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x703817` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 97 | `0x703817` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x70381a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x10000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x703820` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x703820` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x703820` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x703820` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x703820` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (ram, 0xc401ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (ram, 0xc401f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (ram, 0xc40208, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (ram, 0xc4020c, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (ram, 0xc40224, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (ram, 0xc40228, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (ram, 0xc40240, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (ram, 0xc40244, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (ram, 0xc402b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (ram, 0xc4031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x703820` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x703820` | **COPY** | `(unique, 0x1000014d, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x703821` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x63, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 119 | `0x703824` | **CBRANCH** | `` | `(ram, 0x703852, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x703832` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x703834` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc4031c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 122 | `0x70383c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824106, 8), (const, 0x0, 4)` | Direct function call |
| 123 | `0x70383c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70383c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70383c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70383c` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70383c` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70383c` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70383c` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70383c` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70383c` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x70383c` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x70383c` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70383c` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70383c` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(register, 0x4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x70383c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x703841` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc4031c, 4)` | Integer addition |
| | | | | | |
| 138 | `0x703847` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000014d, 4)` | Integer addition |
| | | | | | |
| 139 | `0x70384a` | **CALL** | `` | `(ram, 0x821b11, 8), (register, 0x0, 4)` | Direct function call |
| 140 | `0x70384a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x70384a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x70384a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x70384a` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x70384a` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x70384a` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x70384a` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70384a` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70384a` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x70384a` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70384a` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70384a` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x70384a` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x70384a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x703852` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 155 | `0x703852` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x703852` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x703852` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x703852` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x703852` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x703852` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (ram, 0xc401ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x703852` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (ram, 0xc401f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x703852` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (ram, 0xc40208, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x703852` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (ram, 0xc4020c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x703852` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (ram, 0xc40224, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x703852` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (ram, 0xc40228, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x703852` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (ram, 0xc40240, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x703852` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (ram, 0xc40244, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x703852` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (ram, 0xc402b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x703852` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (ram, 0xc4031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x703852` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x703852` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x703857` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x703857` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 186 | `0x703857` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 187 | `0x703857` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x703857` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x703857` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x703857` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x703857` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x703857` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x703857` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x703857` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x703857` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x703857` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x703857` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x703857` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x703857` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x703857` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x70385a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| 202 | `0x70385a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x70385a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x70385a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x70385a` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x70385a` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x70385a` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x70385a` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x70385a` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x70385a` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x70385a` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x70385a` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x70385a` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x70385a` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x70385a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x70385c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x70385c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 218 | `0x70385c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x70385c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x70385c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x70385c` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x70385c` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x70385c` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x70385c` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x70385c` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x70385c` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x70385c` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x70385c` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x70385c` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x70385c` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x70385c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x70385f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x70385f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 234 | `0x70385f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x70385f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x70385f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x70385f` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x70385f` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x70385f` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x70385f` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x70385f` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x70385f` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x70385f` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x70385f` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x70385f` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x70385f` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x70385f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x703862` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x703865` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 250 | `0x703865` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x703866` | **CBRANCH** | `` | `(ram, 0x703820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x70386f` | **CALL** | `` | `(ram, 0x7faec0, 8), (ram, 0xc402b0, 4)` | Direct function call |
| 253 | `0x70386f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x70386f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x70386f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x70386f` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x70386f` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70386f` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70386f` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x70386f` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x70386f` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x70386f` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x70386f` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x70386f` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x70386f` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x70386f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x70387b` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 268 | `0x70387b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x70387b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x70387b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x70387b` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (ram, 0xc401ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x70387b` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (ram, 0xc401f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x70387b` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (ram, 0xc40208, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x70387b` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (ram, 0xc4020c, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x70387b` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (ram, 0xc40224, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x70387b` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (ram, 0xc40228, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x70387b` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (ram, 0xc40240, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x70387b` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (ram, 0xc40244, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x70387b` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (ram, 0xc402b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x70387b` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (ram, 0xc4031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x70387b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x70387b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x703880` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 297 | `0x703880` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x703880` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x703880` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x703880` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x703880` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x703880` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x703880` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x703880` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x703880` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x703880` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x703880` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x703880` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x703880` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x703880` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x70388e` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 312 | `0x70388e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x70388e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 314 | `0x70388e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x70388e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x70388e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x70388e` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x70388e` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x70388e` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x70388e` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x70388e` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x70388e` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x70388e` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x70388e` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70388e` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x70388e` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x70388e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x70388e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x70389b` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 330 | `0x70389b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x70389b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 332 | `0x70389b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x70389b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x70389b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x70389b` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x70389b` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x70389b` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x70389b` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x70389b` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x70389b` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x70389b` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x70389b` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x70389b` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x70389b` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x70389b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x70389b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x70389e` | **COPY** | `(unique, 0x10000110, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x7038b1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x280, 4), (ram, 0xc17044, 4)` | Signed integer less-than (<) |
| 349 | `0x7038b1` | **CBRANCH** | `` | `(ram, 0x7038c7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x7038b5` | **INT2FLOAT** | `(unique, 0x10000138, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 351 | `0x7038bb` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x10000138, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 352 | `0x7038c1` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000130, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 353 | `0x7038c7` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7038c7` | **INT2FLOAT** | `(unique, 0x1000013d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 355 | `0x7038dc` | **INT2FLOAT** | `(unique, 0x10000141, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 356 | `0x7038f5` | **COPY** | `(ram, 0xc401ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x703907` | **FLOAT_DIV** | `(unique, 0x1000011c, 4)` | `(unique, 0x1000013d, 4), (unique, 0x10000141, 4)` | Floating-point division |
| | | | | | |
| 358 | `0x70390b` | **COPY** | `(ram, 0xc401f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x703915` | **COPY** | `(ram, 0xc4020c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x70391f` | **COPY** | `(ram, 0xc40224, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x703929` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 362 | `0x703957` | **CALL** | `` | `(ram, 0x700ec0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 363 | `0x703957` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x703957` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x703957` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x703957` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x703957` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x703957` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(unique, 0x10000114, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x703957` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x703957` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x703957` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(unique, 0x10000118, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x703957` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(unique, 0x10000151, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x703957` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(unique, 0x10000155, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x703957` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x703957` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x703957` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x703957` | **COPY** | `(unique, 0x10000151, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| 378 | `0x703957` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x10000118, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x70395c` | **COPY** | `(ram, 0xc401ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x703966` | **COPY** | `(ram, 0xc401f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x703970` | **COPY** | `(ram, 0xc40208, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x70397a` | **COPY** | `(ram, 0xc4020c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x703984` | **COPY** | `(ram, 0xc40224, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x70398e` | **COPY** | `(ram, 0xc40228, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x703998` | **COPY** | `(ram, 0xc40240, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x7039a2` | **COPY** | `(ram, 0xc40244, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x7039af` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 388 | `0x7039af` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 389 | `0x7039af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7039af` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 391 | `0x7039af` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7039af` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 393 | `0x7039af` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7039af` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 395 | `0x7039af` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7039af` | **COPY** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4)` | Direct copy/assignment of a value |
| 397 | `0x7039af` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7039af` | **COPY** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4)` | Direct copy/assignment of a value |
| 399 | `0x7039af` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7039af` | **COPY** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4)` | Direct copy/assignment of a value |
| 401 | `0x7039af` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7039af` | **COPY** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4)` | Direct copy/assignment of a value |
| 403 | `0x7039af` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7039af` | **COPY** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4)` | Direct copy/assignment of a value |
| 405 | `0x7039af` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7039af` | **COPY** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4)` | Direct copy/assignment of a value |
| 407 | `0x7039af` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7039af` | **COPY** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4)` | Direct copy/assignment of a value |
| 409 | `0x7039af` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7039af` | **COPY** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4)` | Direct copy/assignment of a value |
| 411 | `0x7039af` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7039af` | **COPY** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4)` | Direct copy/assignment of a value |
| 413 | `0x7039af` | **INDIRECT** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7039af` | **COPY** | `(ram, 0xc4031c, 4)` | `(ram, 0xc4031c, 4)` | Direct copy/assignment of a value |
| 415 | `0x7039af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7039af` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_DIV** | Unsigned integer division |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |