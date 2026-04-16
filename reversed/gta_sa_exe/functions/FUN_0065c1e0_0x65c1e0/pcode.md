# P-code Listing: `FUN_0065c1e0`

> **Function:** `FUN_0065c1e0` | **Entry:** `0x65c1e0` | **Total ops:** 196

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
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_0065be40` | `0x65be40` | — | [method.md](../FUN_0065be40_0x65be40/method.md) | No |
| `FUN_00669d30` | `0x669d30` | — | [method.md](../FUN_00669d30_0x669d30/method.md) | No |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `thunk_FUN_0156d5d0` | `0x420e30` | — | [method.md](../thunk_FUN_0156d5d0_0x420e30/method.md) | No |
| `FUN_0065be80` | `0x65be80` | — | [method.md](../FUN_0065be80_0x65be80/method.md) | No |
| `FUN_00618280` | `0x618280` | — | [method.md](../FUN_00618280_0x618280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65c1e4` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x65c1e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x65c1e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x65c1e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x65c1eb` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x65c1eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x65c1eb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x65c1eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x65c1eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x65c1ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x65c1f3` | **CBRANCH** | `` | `(ram, 0x65c390, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x65c1f9` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 12 | `0x65c1f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x65c1f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x65c1fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x65c203` | **CBRANCH** | `` | `(ram, 0x65c21e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x65c219` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x15b, 4), (const, 0x0, 4), (...` | Direct function call |
| 17 | `0x65c219` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x65c21e` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x65c21e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x65c21e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x65c21e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x65c222` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x65c222` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x65c222` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x65c225` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 26 | `0x65c225` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 27 | `0x65c225` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x65c225` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x65c228` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x4, 4), (const, 0x41, 4)` | Integer addition |
| 30 | `0x65c228` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x65c228` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x65c22b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x65c22d` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 34 | `0x65c22d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x65c22d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x65c230` | **CBRANCH** | `` | `(ram, 0x65c2cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x65c236` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x65c238` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(register, 0x4, 4), (const, 0x41, 4)` | Integer addition |
| 39 | `0x65c238` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x65c238` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x65c238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x65c23c` | **CBRANCH** | `` | `(ram, 0x65c251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x65c23e` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 44 | `0x65c23e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x65c23e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x65c247` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 47 | `0x65c247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 48 | `0x65c247` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x65c247` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x65c24a` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 51 | `0x65c24a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x65c24a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x65c24a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x65c24d` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 55 | `0x65c24d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 56 | `0x65c24d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x65c24d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x65c251` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x65c254` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x65be40, 8), (stack, 0x4, 4)` | Direct function call |
| 60 | `0x65c254` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x65c259` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 62 | `0x65c259` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x65c259` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x65c259` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x65c25c` | **CBRANCH** | `` | `(ram, 0x65c26c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x65c25e` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 67 | `0x65c25e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 68 | `0x65c25e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x65c25e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x65c267` | **CALL** | `` | `(ram, 0x669d30, 8), (register, 0x0, 1)` | Direct function call |
| 71 | `0x65c267` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x65c26c` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 73 | `0x65c26c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x65c26c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x65c26c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x65c26f` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 77 | `0x65c26f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x65c26f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 79 | `0x65c26f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x65c26f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x65c26f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x65c274` | **CBRANCH** | `` | `(ram, 0x65c2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x65c27c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8), (stack, 0x4, 4)` | Direct function call |
| 84 | `0x65c27c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x65c281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x65c283` | **CBRANCH** | `` | `(ram, 0x65c2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x65c289` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| 88 | `0x65c289` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x65c294` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 90 | `0x65c294` | **CBRANCH** | `` | `(ram, 0x65c2c3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x65c2a6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 92 | `0x65c2be` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000284, 4), (stack, 0x4,...` | Direct function call |
| 93 | `0x65c2be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x65c2be` | **COPY** | `(unique, 0x10000284, 4)` | `(const, 0x86f770, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x65c2c3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x65c2c4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x65c2c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 98 | `0x65c2c8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x65c2cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x65c2cd` | **CBRANCH** | `` | `(ram, 0x65c2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x65c2d2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420e30, 8)` | Direct function call |
| 102 | `0x65c2d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x65c2d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x65c2d9` | **CBRANCH** | `` | `(ram, 0x65c2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x65c2e3` | **CALL** | `(unique, 0x100002f0, 4)` | `(ram, 0x65be80, 8), (const, 0xcb, 4), (stack, 0x4, 4)` | Direct function call |
| 106 | `0x65c2e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x65c2e3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x65c2ea` | **BRANCH** | `` | `(ram, 0x65c26f, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x65c2ec` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x65c2ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x65c2ec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x65c2ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x65c2ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x65c2f1` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 115 | `0x65c2f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x65c2f4` | **CBRANCH** | `` | `(ram, 0x65c2f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x65c2f6` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x65c2f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x65c2f9` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 120 | `0x65c2f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x65c2f9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x65c2f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x65c2fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 124 | `0x65c2fc` | **FLOAT_SUB** | `(unique, 0x100000e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x65c2fe` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 126 | `0x65c2fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x65c2fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x65c301` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x65c301` | **FLOAT_SUB** | `(unique, 0x10000181, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 130 | `0x65c301` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x65c304` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 132 | `0x65c304` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x65c304` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x65c307` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x65c307` | **FLOAT_SUB** | `(unique, 0x1000014d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 136 | `0x65c307` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x65c30a` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 138 | `0x65c30a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x65c30a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x65c30f` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x65c319` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x1000014d, 4), (unique, 0x1000014d, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x65c31d` | **FLOAT_MULT** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000181, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x65c31f` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x1000015d, 4), (unique, 0x10000131, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x65c323` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e1, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x65c325` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000129, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x65c331` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001a5, 4), (unique, 0x10000115, 4)` | Floating-point less-than |
| | | | | | |
| 147 | `0x65c336` | **CBRANCH** | `` | `(ram, 0x65c26c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x65c33c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x65c33e` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 150 | `0x65c33e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x65c341` | **CBRANCH** | `` | `(ram, 0x65c346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x65c343` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x65c343` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x65c346` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 155 | `0x65c346` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x65c346` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x65c346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x65c349` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 159 | `0x65c349` | **FLOAT_SUB** | `(unique, 0x100001b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x65c34b` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 161 | `0x65c34b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x65c34b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x65c34e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x65c34e` | **FLOAT_SUB** | `(unique, 0x10000225, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 165 | `0x65c34e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x65c351` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 167 | `0x65c351` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x65c351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x65c354` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x65c354` | **FLOAT_SUB** | `(unique, 0x100001fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 171 | `0x65c354` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x65c359` | **FLOAT_MULT** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001fd, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x65c35d` | **FLOAT_MULT** | `(unique, 0x10000211, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000225, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x65c35f` | **FLOAT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000211, 4), (unique, 0x100001f5, 4)` | Floating-point addition |
| | | | | | |
| 175 | `0x65c363` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b5, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x65c365` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001ed, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x65c371` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001a5, 4), (unique, 0x100001d9, 4)` | Floating-point less-than |
| | | | | | |
| 178 | `0x65c376` | **CBRANCH** | `` | `(ram, 0x65c26f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x65c384` | **CALL** | `(unique, 0x100002ec, 4)` | `(ram, 0x65be80, 8), (const, 0xcb, 4), (stack, 0x4, 4)` | Direct function call |
| 180 | `0x65c384` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x65c384` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x65c38b` | **BRANCH** | `` | `(ram, 0x65c26f, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x65c39a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8), (stack, 0x4, 4)` | Direct function call |
| 184 | `0x65c39a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x65c39f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x65c3a1` | **CBRANCH** | `` | `(ram, 0x65c3b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x65c3ae` | **CALL** | `` | `(ram, 0x618280, 8), (stack, 0x4, 4), (const, 0xfa, 4)` | Direct function call |
| 188 | `0x65c3ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x65c3b3` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 190 | `0x65c3b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x65c3b3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 192 | `0x65c3b3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x65c3b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x65c3b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 195 | `0x65c3b8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |