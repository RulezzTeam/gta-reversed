_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004341c0`

> **Function:** `FUN_004341c0` | **Entry:** `0x4341c0` | **Total ops:** 884

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01563620` | `0x443ac0` | — | [method.md](../thunk_FUN_01563620_0x443ac0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056cf20` | `0x56cf20` | — | [method.md](../FUN_0056cf20_0x56cf20/method.md) | No |
| `FUN_0056cee0` | `0x56cee0` | — | [method.md](../FUN_0056cee0_0x56cee0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0056d050` | `0x56d050` | — | [method.md](../FUN_0056d050_0x56d050/method.md) | No |
| `FUN_0040a2a0` | `0x40a2a0` | — | [method.md](../FUN_0040a2a0_0x40a2a0/method.md) | No |
| `thunk_FUN_015674b0` | `0x407d30` | — | [method.md](../thunk_FUN_015674b0_0x407d30/method.md) | No |
| `FUN_0042b7d0` | `0x42b7d0` | — | [method.md](../FUN_0042b7d0_0x42b7d0/method.md) | No |
| `FUN_00538f10` | `0x538f10` | — | [method.md](../FUN_00538f10_0x538f10/method.md) | No |
| `FUN_00538f40` | `0x538f40` | — | [method.md](../FUN_00538f40_0x538f40/method.md) | No |
| `thunk_FUN_01570230` | `0x40a400` | — | [method.md](../thunk_FUN_01570230_0x40a400/method.md) | No |
| `thunk_FUN_0156ce80` | `0x407dc0` | — | [method.md](../thunk_FUN_0156ce80_0x407dc0/method.md) | No |
| `thunk_FUN_0156eff0` | `0x4439c0` | — | [method.md](../thunk_FUN_0156eff0_0x4439c0/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `thunk_FUN_00403aee` | `0x430050` | — | [method.md](../thunk_FUN_00403aee_0x430050/method.md) | No |
| `FUN_006f7900` | `0x6f7900` | — | [method.md](../FUN_006f7900_0x6f7900/method.md) | No |
| `FUN_006cd2f0` | `0x6cd2f0` | — | [method.md](../FUN_006cd2f0_0x6cd2f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f9c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5b28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x42f9cb` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x42f9d1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443ac0, 8), (register, 0x18, 4)` | Direct function call |
| 3 | `0x42f9d1` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x42f9d1` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x42f9d1` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x42f9d1` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x42f9d1` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x42f9d1` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x42f9d1` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x42f9d1` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x42f9d1` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x42f9d1` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x42f9d1` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x42f9d1` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x42f9d1` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x42f9d1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x42f9d1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x42f9d1` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x42f9d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x42f9d1` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x42f9d1` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x42f9d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x42f9d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x42f9d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x42f9d8` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x42f9e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x42f9e0` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x42f9e0` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x42f9e0` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x42f9e0` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x42f9e0` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x42f9e0` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x42f9e0` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x42f9e0` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x42f9e0` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x42f9e0` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x42f9e0` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x42f9e0` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x42f9e0` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x42f9e0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x42f9e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x42f9e0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x42f9e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x42f9e0` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x42f9e0` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x42f9e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x42f9e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x42f9e5` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 49 | `0x42f9e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x42f9e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x42f9ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x42f9f0` | **CBRANCH** | `` | `(ram, 0x42f9f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x42f9f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x42f9f4` | **BRANCH** | `` | `(ram, 0x42f9f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x42f9f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x42f9f8` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 57 | `0x42f9f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x42f9f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x42f9f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x42f9fc` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 61 | `0x42f9fc` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x42fa07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x42fa09` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x42fa14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6718, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x42fa16` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x42fa33` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690a8, 4)` | Integer addition |
| | | | | | |
| 67 | `0x42fa35` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x9690a0, 4)` | Integer addition |
| | | | | | |
| 68 | `0x42fa3d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x96909c, 4)` | Integer addition |
| | | | | | |
| 69 | `0x42fa45` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x969098, 4)` | Integer addition |
| | | | | | |
| 70 | `0x42fa4d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x969094, 4)` | Integer addition |
| | | | | | |
| 71 | `0x42fa51` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (ram, 0x8a5b24, 4)` | Signed integer less-than-or-equal (<=) |
| 72 | `0x42fa51` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x42fa57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9690a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x42fa59` | **CBRANCH** | `` | `(ram, 0x42fb08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x42fa5f` | **CALL** | `` | `(ram, 0x56cf20, 8)` | Direct function call |
| 76 | `0x42fa5f` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x42fa5f` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x42fa5f` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x42fa5f` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x42fa5f` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x42fa5f` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x42fa5f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x42fa5f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x42fa5f` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x42fa5f` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x42fa5f` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x42fa5f` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x42fa5f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x42fa5f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x42fa5f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x42fa5f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x42fa5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x42fa5f` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x42fa5f` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x42fa5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x42fa5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x42fa66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56cee0, 8)` | Direct function call |
| 98 | `0x42fa66` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x42fa66` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x42fa66` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x42fa66` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x42fa66` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x42fa66` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x42fa66` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x42fa66` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x42fa66` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x42fa66` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x42fa66` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x42fa66` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x42fa66` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x42fa66` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x42fa66` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x42fa66` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x42fa66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x42fa66` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x42fa66` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x42fa66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x42fa66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x42fa6e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x42fa70` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 121 | `0x42fa70` | **CBRANCH** | `` | `(ram, 0x42fb00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x42fa76` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x42fa7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 124 | `0x42fa7d` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x42fa7d` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x42fa7d` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x42fa7d` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x42fa7d` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x42fa7d` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x42fa7d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x42fa7d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x42fa7d` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x42fa7d` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x42fa7d` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x42fa7d` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x42fa7d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x42fa7d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x42fa7d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x42fa7d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x42fa7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x42fa7d` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x42fa7d` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x42fa7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x42fa7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x42fa7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x42fa86` | **CALL** | `` | `(ram, 0x56cf20, 8), (register, 0x0, 4)` | Direct function call |
| 147 | `0x42fa86` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x42fa86` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x42fa86` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x42fa86` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x42fa86` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x42fa86` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x42fa86` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x42fa86` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x42fa86` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x42fa86` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x42fa86` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x42fa86` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x42fa86` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x42fa86` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x42fa86` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x42fa86` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x42fa86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x42fa86` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x42fa86` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x42fa86` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x42fa86` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x42fa86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x42fa86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x42fa8d` | **CALL** | `(unique, 0x100001c3, 4)` | `(ram, 0x56d050, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 171 | `0x42fa8d` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x42fa8d` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x42fa8d` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x42fa8d` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x42fa8d` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x42fa8d` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x42fa8d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x42fa8d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x42fa8d` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x42fa8d` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x42fa8d` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x42fa8d` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x42fa8d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x42fa8d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x42fa8d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x42fa8d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x42fa8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x42fa8d` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x42fa8d` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x42fa8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x42fa8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x42fa8d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x42fa94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x42fa96` | **CBRANCH** | `` | `(ram, 0x42fb08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x42fa9a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40a2a0, 8), (const, 0x1, 4)` | Direct function call |
| 196 | `0x42fa9a` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x42fa9a` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x42fa9a` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x42fa9a` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x42fa9a` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x42fa9a` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x42fa9a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x42fa9a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x42fa9a` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x42fa9a` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x42fa9a` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x42fa9a` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x42fa9a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x42fa9a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x42fa9a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x42fa9a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x42fa9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x42fa9a` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x42fa9a` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x42fa9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x42fa9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x42faa2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x42faa4` | **CBRANCH** | `` | `(ram, 0x42fb08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x42fab1` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9690b0, 4), (const, 0x7530, 4)` | Integer addition |
| | | | | | |
| 220 | `0x42fab8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 221 | `0x42fab8` | **CBRANCH** | `` | `(ram, 0x42fb08, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x42faba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x42fabc` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 224 | `0x42fabc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x42fabc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x42fabf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x42fac1` | **CBRANCH** | `` | `(ram, 0x42fac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x42fac3` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 229 | `0x42fac3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x42fac6` | **BRANCH** | `` | `(ram, 0x42facb, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x42fac8` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 232 | `0x42fac8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x42facb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 234 | `0x42facb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x42fad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x42fad4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x42fad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x42fad7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x42fae0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407d30, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 240 | `0x42fae0` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x42fae0` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x42fae0` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x42fae0` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x42fae0` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x42fae0` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x42fae0` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x42fae0` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x42fae0` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x42fae0` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x42fae0` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x42fae0` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x42fae0` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x42fae0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x42fae0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x42fae0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x42fae0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x42fae0` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x42fae0` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x42fae0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x42fae0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x42fae6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x42b7d0, 8), (register, 0x0, 4)` | Direct function call |
| 262 | `0x42fae6` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x42fae6` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x42fae6` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x42fae6` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x42fae6` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x42fae6` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x42fae6` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x42fae6` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x42fae6` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x42fae6` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x42fae6` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x42fae6` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x42fae6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x42fae6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x42fae6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x42fae6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x42fae6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x42fae6` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x42fae6` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x42fae6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x42fae6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x42faee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x42faf0` | **CBRANCH** | `` | `(ram, 0x42fb08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x42faf8` | **COPY** | `(ram, 0x9690b0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x42fafe` | **BRANCH** | `` | `(ram, 0x42fb08, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x42fb00` | **CALL** | `` | `(ram, 0x40a2a0, 8), (const, 0x0, 4)` | Direct function call |
| 288 | `0x42fb00` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x42fb00` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x42fb00` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x42fb00` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x42fb00` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x42fb00` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x42fb00` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x42fb00` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x42fb00` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x42fb00` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x42fb00` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x42fb00` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x42fb00` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x42fb00` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x42fb00` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x42fb00` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x42fb00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x42fb00` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x42fb00` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x42fb00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x42fb00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (ram, 0x9690b0, 4), (ram, 0x9690b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (ram, 0x9690b4, 4), (ram, 0x9690b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (ram, 0x9690bc, 4), (ram, 0x9690bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4), (ram, 0xba6718, 4...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x42fb08` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1), (ram, 0xc279d0, 1...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x42fb08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x42fb08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x42fb0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9690ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x42fb0f` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x42fb1a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x538f10, 8)` | Direct function call |
| 333 | `0x42fb1a` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x42fb1a` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x42fb1a` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x42fb1a` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x42fb1a` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x42fb1a` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x42fb1a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x42fb1a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x42fb1a` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x42fb1a` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x42fb1a` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x42fb1a` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x42fb1a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x42fb1a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x42fb1a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x42fb1a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x42fb1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x42fb1a` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x42fb1a` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x42fb1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x42fb1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x42fb1f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 355 | `0x42fb23` | **CBRANCH** | `` | `(ram, 0x42fba4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x42fb25` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x42fb27` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x42fb29` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x42fb30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 360 | `0x42fb30` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x42fb30` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x42fb30` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x42fb30` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x42fb30` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x42fb30` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x42fb30` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x42fb30` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x42fb30` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x42fb30` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x42fb30` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x42fb30` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x42fb30` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x42fb30` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x42fb30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x42fb30` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x42fb30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x42fb30` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x42fb30` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x42fb30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x42fb30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x42fb30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x42fb30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x42fb3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538f40, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 384 | `0x42fb3e` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x42fb3e` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x42fb3e` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x42fb3e` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x42fb3e` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x42fb3e` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x42fb3e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x42fb3e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x42fb3e` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x42fb3e` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x42fb3e` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x42fb3e` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x42fb3e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x42fb3e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x42fb3e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x42fb3e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x42fb3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x42fb3e` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x42fb3e` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x42fb3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x42fb3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x42fb45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 406 | `0x42fb47` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x42fb4b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40a400, 8), (const, 0x1, 4)` | Direct function call |
| 408 | `0x42fb4b` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x42fb4b` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x42fb4b` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x42fb4b` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x42fb4b` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x42fb4b` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x42fb4b` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x42fb4b` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x42fb4b` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x42fb4b` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x42fb4b` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x42fb4b` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x42fb4b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x42fb4b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x42fb4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x42fb4b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x42fb4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x42fb4b` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x42fb4b` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x42fb4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x42fb4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x42fb53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x42fb55` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x42fb62` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9690b4, 4), (const, 0x88b8, 4)` | Integer addition |
| | | | | | |
| 432 | `0x42fb69` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 433 | `0x42fb69` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x42fb6b` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 435 | `0x42fb6b` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x42fb6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 437 | `0x42fb70` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 438 | `0x42fb70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x42fb70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x42fb7a` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 441 | `0x42fb7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x42fb7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x42fb83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407dc0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 444 | `0x42fb83` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x42fb83` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x42fb83` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x42fb83` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x42fb83` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x42fb83` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x42fb83` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x42fb83` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x42fb83` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x42fb83` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x42fb83` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x42fb83` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x42fb83` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x42fb83` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x42fb83` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x42fb83` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x42fb83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x42fb83` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x42fb83` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x42fb83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x42fb83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x42fb89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x42b7d0, 8), (register, 0x0, 4)` | Direct function call |
| 466 | `0x42fb89` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x42fb89` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x42fb89` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x42fb89` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x42fb89` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x42fb89` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x42fb89` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x42fb89` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x42fb89` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x42fb89` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x42fb89` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x42fb89` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x42fb89` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x42fb89` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x42fb89` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x42fb89` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x42fb89` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x42fb89` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x42fb89` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x42fb89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x42fb89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x42fb91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 488 | `0x42fb93` | **CBRANCH** | `` | `(ram, 0x42fbae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x42fb9a` | **COPY** | `(ram, 0x9690b4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x42fba3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 491 | `0x42fba3` | **COPY** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4)` | Direct copy/assignment of a value |
| 492 | `0x42fba3` | **COPY** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1)` | Direct copy/assignment of a value |
| 493 | `0x42fba3` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 494 | `0x42fba3` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 495 | `0x42fba3` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 496 | `0x42fba3` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 497 | `0x42fba3` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 498 | `0x42fba3` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 499 | `0x42fba3` | **COPY** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4)` | Direct copy/assignment of a value |
| 500 | `0x42fba3` | **COPY** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4)` | Direct copy/assignment of a value |
| 501 | `0x42fba3` | **COPY** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4)` | Direct copy/assignment of a value |
| 502 | `0x42fba3` | **COPY** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1)` | Direct copy/assignment of a value |
| 503 | `0x42fba3` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 504 | `0x42fba3` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 505 | `0x42fba3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 506 | `0x42fba3` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 507 | `0x42fba3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 508 | `0x42fba3` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| 509 | `0x42fba3` | **COPY** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x42fba6` | **CALL** | `` | `(ram, 0x40a400, 8), (const, 0x0, 4)` | Direct function call |
| 511 | `0x42fba6` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x42fba6` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x42fba6` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x42fba6` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x42fba6` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x42fba6` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x42fba6` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x42fba6` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x42fba6` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x42fba6` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x42fba6` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x42fba6` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x42fba6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x42fba6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x42fba6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x42fba6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x42fba6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x42fba6` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x42fba6` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x42fba6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x42fba6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (ram, 0x9690b0, 4), (ram, 0x9690b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (ram, 0x9690b4, 4), (ram, 0x9690b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (ram, 0x9690bc, 4), (ram, 0x9690bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4), (ram, 0xba6718, 4...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x42fbae` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1), (ram, 0xc279d0, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 551 | `0x42fbb2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 552 | `0x42fbb2` | **COPY** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4)` | Direct copy/assignment of a value |
| 553 | `0x42fbb2` | **COPY** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1)` | Direct copy/assignment of a value |
| 554 | `0x42fbb2` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 555 | `0x42fbb2` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 556 | `0x42fbb2` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 557 | `0x42fbb2` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 558 | `0x42fbb2` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 559 | `0x42fbb2` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 560 | `0x42fbb2` | **COPY** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4)` | Direct copy/assignment of a value |
| 561 | `0x42fbb2` | **COPY** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4)` | Direct copy/assignment of a value |
| 562 | `0x42fbb2` | **COPY** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4)` | Direct copy/assignment of a value |
| 563 | `0x42fbb2` | **COPY** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1)` | Direct copy/assignment of a value |
| 564 | `0x42fbb2` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 565 | `0x42fbb2` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 566 | `0x42fbb2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 567 | `0x42fbb2` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 568 | `0x42fbb2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 569 | `0x42fbb2` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| 570 | `0x42fbb2` | **COPY** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x4341c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 572 | `0x4341c7` | **CBRANCH** | `` | `(ram, 0x4341d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x4341c9` | **COPY** | `(ram, 0x9690c0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x4341d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 575 | `0x4341d0` | **COPY** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4)` | Direct copy/assignment of a value |
| 576 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x4341d0` | **COPY** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1)` | Direct copy/assignment of a value |
| 578 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x4341d0` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 580 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x4341d0` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 582 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x4341d0` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 584 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x4341d0` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 586 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x4341d0` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 588 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4341d0` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 590 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x4341d0` | **COPY** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4)` | Direct copy/assignment of a value |
| 592 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (ram, 0x9690b0, 4), (ram, 0x9690b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x4341d0` | **COPY** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4)` | Direct copy/assignment of a value |
| 594 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (ram, 0x9690b4, 4), (ram, 0x9690b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x4341d0` | **COPY** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4)` | Direct copy/assignment of a value |
| 596 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (ram, 0x9690bc, 4), (ram, 0x9690bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x4341d0` | **COPY** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1)` | Direct copy/assignment of a value |
| 598 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x4341d0` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 600 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x4341d0` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 602 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x4341d0` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 604 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x4341d0` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 606 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x4341d0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 608 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x4341d0` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| 610 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4), (ram, 0xba6718, 4...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x4341d0` | **COPY** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1)` | Direct copy/assignment of a value |
| 612 | `0x4341d0` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1), (ram, 0xc279d0, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 613 | `0x4341d1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4439c0, 8)` | Direct function call |
| 614 | `0x4341d1` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4341d1` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4341d1` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4341d1` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4341d1` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4341d1` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4341d1` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4341d1` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4341d1` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4341d1` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4341d1` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4341d1` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4341d1` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4341d1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4341d1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4341d1` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4341d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4341d1` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4341d1` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4341d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4341d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x4341d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 636 | `0x4341d8` | **CBRANCH** | `` | `(ram, 0x4341d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x4341df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 638 | `0x4341e1` | **CBRANCH** | `` | `(ram, 0x4341d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x4341e3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 640 | `0x4341e3` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4341e3` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4341e3` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4341e3` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4341e3` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4341e3` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4341e3` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4341e3` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4341e3` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4341e3` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4341e3` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4341e3` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4341e3` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4341e3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4341e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4341e3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4341e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4341e3` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4341e3` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4341e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4341e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x4341e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 662 | `0x4341ea` | **CBRANCH** | `` | `(ram, 0x434217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x4341fa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43f00000, 4), (ram, 0x9690bc, 4)` | Floating-point less-than |
| | | | | | |
| 664 | `0x4341fd` | **CBRANCH** | `` | `(ram, 0x434217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x434204` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x43700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x434209` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x43420e, 4)` | Direct copy/assignment of a value |
| 667 | `0x434209` | **CALL** | `(unique, 0x100001b1, 10)` | `(ram, 0x41bd90, 8)` | Direct function call |
| 668 | `0x434209` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x434209` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x434209` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x434209` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x434209` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x434209` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x434209` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x434209` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x434209` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x434209` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x434209` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x434209` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x434209` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x434209` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x434209` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x434209` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x434209` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x434209` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x434209` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x434209` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x434209` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x434209` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x434211` | **FLOAT2FLOAT** | `(ram, 0x9690bc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 691 | `0x434217` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x434217` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x434217` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x434217` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x434217` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x434217` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x434217` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x434217` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x434217` | **MULTIEQUAL** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (ram, 0x9690b0, 4), (ram, 0x9690b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x434217` | **MULTIEQUAL** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (ram, 0x9690b4, 4), (ram, 0x9690b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x434217` | **MULTIEQUAL** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (ram, 0x9690bc, 4), (ram, 0x9690bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x434217` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x434217` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x434217` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x434217` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x434217` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x434217` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x434217` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4), (ram, 0xba6718, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x434217` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1), (ram, 0xc279d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x434217` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x434217` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 712 | `0x434225` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 713 | `0x43422b` | **FLOAT_SUB** | `(unique, 0x10000192, 4)` | `(ram, 0x9690bc, 4), (unique, 0x1000018e, 4)` | Floating-point subtraction |
| | | | | | |
| 714 | `0x434237` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x969094, 4), (const, 0x2d, 4)` | Signed integer less-than (<) |
| 715 | `0x434237` | **CBRANCH** | `` | `(ram, 0x43426d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x43423e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9690c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 717 | `0x434240` | **CBRANCH** | `` | `(ram, 0x434263, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x434242` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0x9690c0, 1), (const, 0xff, 1)` | Integer addition |
| 719 | `0x434242` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 720 | `0x434249` | **CBRANCH** | `` | `(ram, 0x43426d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 721 | `0x43424c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x434251` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x434256, 4)` | Direct copy/assignment of a value |
| 723 | `0x434251` | **CALL** | `` | `(ram, 0x430050, 8)` | Direct function call |
| 724 | `0x434251` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x434251` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x434251` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x434251` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x434251` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x434251` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x434251` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x434251` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x434251` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x434251` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x434251` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x434251` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x434251` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x434251` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x434251` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x434251` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x434251` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x434251` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x434251` | **MULTIEQUAL** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (ram, 0x9690b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x434251` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x434251` | **MULTIEQUAL** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (ram, 0x9690b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x434251` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x434251` | **MULTIEQUAL** | `(ram, 0x9690bc, 4)` | `(unique, 0x10000192, 4), (ram, 0x9690bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x434251` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x434251` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(register, 0x0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x434251` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x434251` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x434251` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x434251` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x434251` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x434251` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x434251` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x434251` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x434251` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x434251` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x434251` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x434251` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x434251` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x434251` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x434251` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x434251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x434251` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x434256` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 767 | `0x434256` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 768 | `0x434257` | **CBRANCH** | `` | `(ram, 0x434251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 769 | `0x434259` | **COPY** | `(ram, 0xc279d0, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 770 | `0x434261` | **BRANCH** | `` | `(ram, 0x43426d, 1)` | Unconditional jump to target address |
| | | | | | |
| 771 | `0x434263` | **CALL** | `` | `(ram, 0x430050, 8)` | Direct function call |
| 772 | `0x434263` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x434263` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x434263` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x434263` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x434263` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x434263` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x434263` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x434263` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x434263` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x434263` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x434263` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(unique, 0x10000192, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x434263` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x434263` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x434263` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x434263` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x434263` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x434263` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x434263` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x434263` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x434263` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x434263` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 793 | `0x434268` | **CALL** | `` | `(ram, 0x430050, 8)` | Direct function call |
| 794 | `0x434268` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x434268` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x434268` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x434268` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x434268` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x434268` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x434268` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x434268` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x434268` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x434268` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x434268` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x434268` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x434268` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x434268` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x434268` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x434268` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x434268` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x434268` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x434268` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x434268` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x434268` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x43426d` | **CALL** | `` | `(ram, 0x6f7900, 8)` | Direct function call |
| 816 | `0x43426d` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x43426d` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x43426d` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x43426d` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x43426d` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x43426d` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x43426d` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x43426d` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x43426d` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x43426d` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x43426d` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)