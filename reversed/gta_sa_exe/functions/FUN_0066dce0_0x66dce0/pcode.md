# P-code Listing: `FUN_0066dce0`

> **Function:** `FUN_0066dce0` | **Entry:** `0x66dce0` | **Total ops:** 52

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
| `FUN_00616920` | `0x616920` | — | [method.md](../FUN_00616920_0x616920/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_00668570` | `0x668570` | — | [method.md](../FUN_00668570_0x668570/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66dce8` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x66dce8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x66dce8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x66dceb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x66dced` | **CBRANCH** | `` | `(ram, 0x66dd41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x66dcef` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 6 | `0x66dcef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x66dcef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x66dcf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x66dcf4` | **CBRANCH** | `` | `(ram, 0x66dd02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x66dcfb` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 11 | `0x66dcfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 12 | `0x66dcfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x66dcfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x66dcfe` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Integer addition |
| 15 | `0x66dcfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x66dcfe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x66dcfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x66dd02` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 19 | `0x66dd02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x66dd02` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x66dd02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x66dd05` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x66dd05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x66dd05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x66dd08` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 26 | `0x66dd0b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000005f, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 27 | `0x66dd0b` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x66dd17` | **CBRANCH** | `` | `(ram, 0x66dd40, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x66dd19` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x66dd19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x66dd19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x66dd1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x66dd1e` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 34 | `0x66dd1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x66dd1e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x66dd1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x66dd1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x66dd21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x66dd26` | **CBRANCH** | `` | `(ram, 0x66dd40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x66dd28` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 41 | `0x66dd2c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x616920, 8), (unique, 0x6600, 4)` | Direct function call |
| 42 | `0x66dd2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x66dd34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x66dd36` | **CBRANCH** | `` | `(ram, 0x66dd40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x66dd3b` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 46 | `0x66dd3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x66dd41` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x66dd44` | **CALL** | `` | `(ram, 0x668570, 8), (stack, 0x4, 4)` | Direct function call |
| 49 | `0x66dd44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x66dd4b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x66dd4b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |