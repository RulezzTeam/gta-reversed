# P-code Listing: `FUN_006019b0`

> **Function:** `FUN_006019b0` | **Entry:** `0x6019b0` | **Total ops:** 438

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053d050` | `0x53d050` | — | [method.md](../FUN_0053d050_0x53d050/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007edd60` | `0x7edd60` | — | [method.md](../FUN_007edd60_0x7edd60/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_004aa630` | `0x4aa630` | — | [method.md](../FUN_004aa630_0x4aa630/method.md) | No |
| `FUN_006b7f90` | `0x6b7f90` | — | [method.md](../FUN_006b7f90_0x6b7f90/method.md) | No |
| `FUN_0053d070` | `0x53d070` | — | [method.md](../FUN_0053d070_0x53d070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6019be` | **CALL** | `` | `(ram, 0x53d050, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x6019be` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6019be` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6019be` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6019be` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6019be` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6019be` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6019be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6019be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6019be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x6019ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x4, 4)` | Direct function call |
| 11 | `0x6019ca` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6019ca` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6019ca` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6019ca` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6019ca` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6019ca` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6019ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6019ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6019ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6019cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6019d1` | **CBRANCH** | `` | `(ram, 0x601a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6019d7` | **CALL** | `(unique, 0x100001df, 4)` | `(ram, 0x681810, 8), (const, 0x4, 4)` | Direct function call |
| 23 | `0x6019d7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6019d7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6019d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6019d7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6019d7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6019d7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6019d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6019d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6019d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6019d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6019dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x6019e0` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 35 | `0x6019e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6019e0` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x6019e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6019e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6019e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6019e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6019e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6019e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6019e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6019e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6019e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6019e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6019e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x6019e5` | **CBRANCH** | `` | `(ram, 0x601a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6019eb` | **CALL** | `(unique, 0x100001e7, 4)` | `(ram, 0x681810, 8), (const, 0x4, 4)` | Direct function call |
| 50 | `0x6019eb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6019eb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6019eb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6019eb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6019eb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6019eb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6019eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6019eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6019eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6019eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6019f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x6019f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x6019f7` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 63 | `0x6019f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6019f7` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x6019f7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6019f7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6019f7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6019f7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6019f7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6019f7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6019f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6019f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6019f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6019f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6019fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x6019fc` | **CBRANCH** | `` | `(ram, 0x601a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x601a02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 78 | `0x601a02` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x601a02` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x601a02` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x601a02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x601a02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x601a02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x601a02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x601a02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x601a02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x601a07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x601a09` | **CBRANCH** | `` | `(ram, 0x601a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x601a0f` | **CALL** | `(unique, 0x100001ef, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 90 | `0x601a0f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x601a0f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x601a0f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x601a0f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x601a0f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x601a0f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x601a0f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x601a0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x601a0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x601a0f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x601a14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x601a18` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 102 | `0x601a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x601a18` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 104 | `0x601a18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x601a18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x601a18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x601a18` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x601a18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x601a18` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x601a18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x601a18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x601a18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x601a18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x601a1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x133, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x601a20` | **CBRANCH** | `` | `(ram, 0x601a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x601a26` | **CALL** | `(unique, 0x100001f7, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 117 | `0x601a26` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x601a26` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x601a26` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x601a26` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x601a26` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x601a26` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x601a26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x601a26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x601a26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x601a26` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x601a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 128 | `0x601a2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x601a32` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 130 | `0x601a32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x601a32` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 132 | `0x601a32` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x601a32` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x601a32` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x601a32` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x601a32` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x601a32` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x601a32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x601a32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x601a32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x601a32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x601a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x601a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x601a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x601a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x601a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x601a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x601a35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x601a35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x601a35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x601a39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 152 | `0x601a39` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x601a39` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x601a39` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x601a39` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x601a39` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x601a39` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x601a39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x601a39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x601a39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x601a3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x601a40` | **CBRANCH** | `` | `(ram, 0x601aa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x601a46` | **CALL** | `(unique, 0x100001ff, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 164 | `0x601a46` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x601a46` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x601a46` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x601a46` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x601a46` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x601a46` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x601a46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x601a46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x601a46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x601a46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x601a4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 175 | `0x601a4f` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 176 | `0x601a4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x601a4f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 178 | `0x601a4f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x601a4f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x601a4f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x601a4f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x601a4f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x601a4f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x601a4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x601a4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x601a4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x601a4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x601a52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3f9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x601a57` | **CBRANCH** | `` | `(ram, 0x601aa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x601a5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 191 | `0x601a5d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x601a5d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x601a5d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x601a5d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x601a5d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x601a5d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x601a5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x601a5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x601a5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x601a62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x601a64` | **CBRANCH** | `` | `(ram, 0x601aa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x601a6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 203 | `0x601a6a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x601a6a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x601a6a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x601a6a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x601a6a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x601a6a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x601a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x601a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x601a6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x601a6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x601a71` | **CBRANCH** | `` | `(ram, 0x601a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x601a77` | **CALL** | `(unique, 0x10000207, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 215 | `0x601a77` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x601a77` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x601a77` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x601a77` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x601a77` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x601a77` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x601a77` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x601a77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x601a77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x601a77` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x601a7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x601a80` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 227 | `0x601a80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x601a80` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 229 | `0x601a80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x601a80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x601a80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x601a80` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x601a80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x601a80` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x601a80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x601a80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x601a80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x601a80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x601a83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3f9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x601a88` | **CBRANCH** | `` | `(ram, 0x601a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x601a8e` | **CALL** | `(unique, 0x1000020f, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 242 | `0x601a8e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x601a8e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x601a8e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x601a8e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x601a8e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x601a8e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x601a8e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x601a8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x601a8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x601a8e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x601a93` | **BRANCH** | `` | `(ram, 0x601a97, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x601a95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x601a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x601a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x601a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x601a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x601a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x601a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x601a95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x601a95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x601a95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x601a97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 264 | `0x601a97` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x601a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x601a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x601a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x601a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x601a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x601a97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x601a97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x601a97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x601a97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x601a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x601a9e` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 276 | `0x601a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x601a9e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 278 | `0x601a9e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x601a9e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x601a9e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x601a9e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x601a9e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x601a9e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x601a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x601a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x601a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x601a9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x601aa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 289 | `0x601aa1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x601aa1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x601aa1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x601aa1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x601aa1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x601aa1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x601aa1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x601aa1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x601aa1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x601aa3` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 299 | `0x601aa3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x601aa3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 301 | `0x601aa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x601aaa` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 303 | `0x601aad` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 304 | `0x601aad` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 305 | `0x601aad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 306 | `0x601aad` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x601ab4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x601ab8` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 309 | `0x601abf` | **CBRANCH** | `` | `(ram, 0x601b6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x601ac5` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x7d00, 4), (const, 0x5b8, 4)` | Integer addition |
| 311 | `0x601ac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x601ac5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x601ac8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 314 | `0x601aca` | **CBRANCH** | `` | `(ram, 0x601b6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x601ad0` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 316 | `0x601ad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x601ad0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x601ad5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 319 | `0x601ad5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x601ad5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x601ad5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x601adf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x18, 4)` | Direct function call |
| 323 | `0x601adf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x601adf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x601adf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x601ae7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 327 | `0x601ae7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x601ae7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x601ae7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x601aec` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 331 | `0x601aef` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 332 | `0x601af2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x601af7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x601afc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x601b04` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x601b0c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3e0f5c29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x601b14` | **CALL** | `` | `(ram, 0x7edd60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 338 | `0x601b14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x601b14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x601b14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x601b14` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x601b14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x601b14` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x601b19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 345 | `0x601b1b` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 346 | `0x601b1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x601b1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x601b21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x601b23` | **CBRANCH** | `` | `(ram, 0x601b2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x601b25` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 351 | `0x601b25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x601b25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x601b28` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 354 | `0x601b28` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x601b2b` | **BRANCH** | `` | `(ram, 0x601b2f, 1)` | Unconditional jump to target address |
| | | | | | |
| 356 | `0x601b2d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x601b2f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x601b39` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x601b3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x601b3e` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x601b3e` | **COPY** | `(unique, 0x100001d7, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x601b42` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 363 | `0x601b42` | **CBRANCH** | `` | `(ram, 0x601b44, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 364 | `0x601b42` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 365 | `0x601b42` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 366 | `0x601b42` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 367 | `0x601b42` | **BRANCH** | `` | `(ram, 0x601b42, 1)` | Unconditional jump to target address |
| 368 | `0x601b42` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x601b42` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x601b42` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d7, 4), (unique, 0x100001db, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x601b42` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 372 | `0x601b42` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x601b42` | **COPY** | `(unique, 0x100001d3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 374 | `0x601b42` | **COPY** | `(unique, 0x100001db, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x601b48` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x601b4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 377 | `0x601b51` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x601b55` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x601b59` | **CALL** | `` | `(ram, 0x7f18a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 380 | `0x601b59` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x601b59` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x601b59` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x601b59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x601b59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x601b59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x601b64` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x601b69` | **CALL** | `` | `(ram, 0x4aa630, 8), (unique, 0x7600, 4)` | Direct function call |
| 388 | `0x601b69` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x601b69` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x601b69` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x601b69` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x601b69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x601b69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x601b6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 395 | `0x601b6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x601b6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x601b6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x601b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x601b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x601b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x601b71` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 402 | `0x601b71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 403 | `0x601b71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x601b77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000190, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x601b77` | **INT_AND** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 406 | `0x601b7b` | **CBRANCH** | `` | `(ram, 0x601b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x601b7d` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 408 | `0x601b7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 409 | `0x601b7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x601b83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 411 | `0x601b85` | **CBRANCH** | `` | `(ram, 0x601b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x601b87` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 413 | `0x601b87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 414 | `0x601b87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 415 | `0x601b87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x601b8e` | **CBRANCH** | `` | `(ram, 0x601b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x601b91` | **CALL** | `` | `(ram, 0x6b7f90, 8), (unique, 0x17200, 4)` | Direct function call |
| 418 | `0x601b91` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x601b91` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x601b91` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x601b91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x601b91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x601b91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x601b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x601b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x601b96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x601b96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x601b96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x601b96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x601b9d` | **CALL** | `` | `(ram, 0x53d070, 8), (const, 0x0, 4)` | Direct function call |
| 431 | `0x601b9d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x601b9d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x601b9d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x601b9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x601b9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x601b9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x601ba7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |