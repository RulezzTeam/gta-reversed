# P-code Listing: `FUN_00698550`

> **Function:** `FUN_00698550` | **Entry:** `0x698550` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040a427` | `0x697b70` | — | [method.md](../thunk_FUN_0040a427_0x697b70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x698553` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x698553` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x698553` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x698556` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x698558` | **CBRANCH** | `` | `(ram, 0x69856d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x698564` | **CALL** | `(unique, 0x10000073, 4)` | `(ram, 0x697b70, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| 6 | `0x698564` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x698564` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x69856a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x69856a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x69856e` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x69856e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x69856e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x698571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x698575` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x698575` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x698575` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x698575` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x698575` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x698578` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x69857d` | **CBRANCH** | `` | `(ram, 0x6985c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x69857f` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 22 | `0x69857f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x69857f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x698582` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x698584` | **CBRANCH** | `` | `(ram, 0x6985c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x698586` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 27 | `0x698586` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x698586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x698589` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x69858b` | **CBRANCH** | `` | `(ram, 0x698599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x698592` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 32 | `0x698592` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 33 | `0x698592` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x698592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x698595` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 36 | `0x698595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x698595` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x698595` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x698599` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x698599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x698599` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x698599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x69859c` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x69859c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x69859c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6985a4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 47 | `0x6985a6` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000067, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 48 | `0x6985a6` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6985ae` | **CBRANCH** | `` | `(ram, 0x6985c7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6985b0` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 51 | `0x6985b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6985b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6985b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x6985be` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 55 | `0x6985be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6985be` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 57 | `0x6985be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6985be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6985c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x6985c3` | **CBRANCH** | `` | `(ram, 0x6985c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6985c5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x6985c7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 63 | `0x6985c7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6985c7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x6985cb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x6985cb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |