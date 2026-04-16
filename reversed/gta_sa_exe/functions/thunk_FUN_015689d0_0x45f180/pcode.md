# P-code Listing: `thunk_FUN_015689d0`

> **Function:** `thunk_FUN_015689d0` | **Entry:** `0x45f180` | **Total ops:** 458

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `thunk_FUN_0156ae50` | `0x45def0` | — | [method.md](../thunk_FUN_0156ae50_0x45def0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15689d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0xd78, 4)` | Direct function call |
| 1 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa68, 4)` | `(ram, 0x97fa68, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa6c, 4)` | `(ram, 0x97fa6c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa70, 4)` | `(ram, 0x97fa70, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa74, 4)` | `(ram, 0x97fa74, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa78, 4)` | `(ram, 0x97fa78, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa7c, 4)` | `(ram, 0x97fa7c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa80, 4)` | `(ram, 0x97fa80, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa84, 4)` | `(ram, 0x97fa84, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa88, 4)` | `(ram, 0x97fa88, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa8c, 4)` | `(ram, 0x97fa8c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa90, 4)` | `(ram, 0x97fa90, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa94, 4)` | `(ram, 0x97fa94, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa98, 4)` | `(ram, 0x97fa98, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fa9c, 4)` | `(ram, 0x97fa9c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x15689d7` | **INDIRECT** | `(ram, 0x97faa0, 4)` | `(ram, 0x97faa0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x15689d7` | **INDIRECT** | `(ram, 0x97faa4, 4)` | `(ram, 0x97faa4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x15689d7` | **INDIRECT** | `(ram, 0x97faa8, 4)` | `(ram, 0x97faa8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x15689d7` | **INDIRECT** | `(ram, 0x97faac, 4)` | `(ram, 0x97faac, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fab0, 4)` | `(ram, 0x97fab0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fab4, 4)` | `(ram, 0x97fab4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fae4, 4)` | `(ram, 0x97fae4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fae8, 2)` | `(ram, 0x97fae8, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x15689d7` | **INDIRECT** | `(ram, 0x97faec, 2)` | `(ram, 0x97faec, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x15689d7` | **INDIRECT** | `(ram, 0x97faee, 1)` | `(ram, 0x97faee, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x15689d7` | **INDIRECT** | `(ram, 0x97faef, 1)` | `(ram, 0x97faef, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x15689d7` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb34, 4)` | `(ram, 0x97fb34, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb38, 4)` | `(ram, 0x97fb38, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb3c, 4)` | `(ram, 0x97fb3c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb44, 4)` | `(ram, 0x97fb44, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb48, 4)` | `(ram, 0x97fb48, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb4c, 4)` | `(ram, 0x97fb4c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb50, 4)` | `(ram, 0x97fb50, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb54, 4)` | `(ram, 0x97fb54, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb58, 4)` | `(ram, 0x97fb58, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb5c, 4)` | `(ram, 0x97fb5c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x15689d7` | **INDIRECT** | `(ram, 0x97fb60, 4)` | `(ram, 0x97fb60, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x15689d7` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x15689d7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cda0, 4)` | `(ram, 0xb7cda0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cda4, 4)` | `(ram, 0xb7cda4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cde4, 4)` | `(ram, 0xb7cde4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cde8, 4)` | `(ram, 0xb7cde8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x15689d7` | **INDIRECT** | `(ram, 0xb7cf1c, 4)` | `(ram, 0xb7cf1c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x15689d7` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x15689d7` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x15689d7` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x15689d7` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x15689e6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x35e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x15689eb` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb6f028, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x15689eb` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 83 | `0x15689eb` | **COPY** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x15689f0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x15689f0` | **CBRANCH** | `` | `(ram, 0x15689f2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x15689f0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 87 | `0x15689f0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 88 | `0x15689f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 89 | `0x15689f0` | **BRANCH** | `` | `(ram, 0x15689f0, 1)` | Unconditional jump to target address |
| 90 | `0x15689f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x15689f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x15689f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa68, 4)` | `(ram, 0x97fa68, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa68, 4)` | `(ram, 0x97fa68, 4), (ram, 0x97fa68, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa6c, 4)` | `(ram, 0x97fa6c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa6c, 4)` | `(ram, 0x97fa6c, 4), (ram, 0x97fa6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa70, 4)` | `(ram, 0x97fa70, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa70, 4)` | `(ram, 0x97fa70, 4), (ram, 0x97fa70, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa74, 4)` | `(ram, 0x97fa74, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa74, 4)` | `(ram, 0x97fa74, 4), (ram, 0x97fa74, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa78, 4)` | `(ram, 0x97fa78, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa78, 4)` | `(ram, 0x97fa78, 4), (ram, 0x97fa78, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa7c, 4)` | `(ram, 0x97fa7c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa7c, 4)` | `(ram, 0x97fa7c, 4), (ram, 0x97fa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa80, 4)` | `(ram, 0x97fa80, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa80, 4)` | `(ram, 0x97fa80, 4), (ram, 0x97fa80, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa84, 4)` | `(ram, 0x97fa84, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa84, 4)` | `(ram, 0x97fa84, 4), (ram, 0x97fa84, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa88, 4)` | `(ram, 0x97fa88, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa88, 4)` | `(ram, 0x97fa88, 4), (ram, 0x97fa88, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa8c, 4)` | `(ram, 0x97fa8c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa8c, 4)` | `(ram, 0x97fa8c, 4), (ram, 0x97fa8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa90, 4)` | `(ram, 0x97fa90, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa90, 4)` | `(ram, 0x97fa90, 4), (ram, 0x97fa90, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa94, 4)` | `(ram, 0x97fa94, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa94, 4)` | `(ram, 0x97fa94, 4), (ram, 0x97fa94, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa98, 4)` | `(ram, 0x97fa98, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa98, 4)` | `(ram, 0x97fa98, 4), (ram, 0x97fa98, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fa9c, 4)` | `(ram, 0x97fa9c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fa9c, 4)` | `(ram, 0x97fa9c, 4), (ram, 0x97fa9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x15689f0` | **INDIRECT** | `(ram, 0x97faa0, 4)` | `(ram, 0x97faa0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97faa0, 4)` | `(ram, 0x97faa0, 4), (ram, 0x97faa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x15689f0` | **INDIRECT** | `(ram, 0x97faa4, 4)` | `(ram, 0x97faa4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97faa4, 4)` | `(ram, 0x97faa4, 4), (ram, 0x97faa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x15689f0` | **INDIRECT** | `(ram, 0x97faa8, 4)` | `(ram, 0x97faa8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97faa8, 4)` | `(ram, 0x97faa8, 4), (ram, 0x97faa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x15689f0` | **INDIRECT** | `(ram, 0x97faac, 4)` | `(ram, 0x97faac, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97faac, 4)` | `(ram, 0x97faac, 4), (ram, 0x97faac, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fab0, 4)` | `(ram, 0x97fab0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fab0, 4)` | `(ram, 0x97fab0, 4), (ram, 0x97fab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fab4, 4)` | `(ram, 0x97fab4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fab4, 4)` | `(ram, 0x97fab4, 4), (ram, 0x97fab4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fae4, 4)` | `(ram, 0x97fae4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fae4, 4)` | `(ram, 0x97fae4, 4), (ram, 0x97fae4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fae8, 2)` | `(ram, 0x97fae8, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fae8, 2)` | `(ram, 0x97fae8, 2), (ram, 0x97fae8, 2)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x15689f0` | **INDIRECT** | `(ram, 0x97faec, 2)` | `(ram, 0x97faec, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97faec, 2)` | `(ram, 0x97faec, 2), (ram, 0x97faec, 2)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x15689f0` | **INDIRECT** | `(ram, 0x97faee, 1)` | `(ram, 0x97faee, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97faee, 1)` | `(ram, 0x97faee, 1), (ram, 0x97faee, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x15689f0` | **INDIRECT** | `(ram, 0x97faef, 1)` | `(ram, 0x97faef, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97faef, 1)` | `(ram, 0x97faef, 1), (ram, 0x97faef, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x15689f0` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97faf8, 4)` | `(register, 0x0, 4), (ram, 0x97faf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb34, 4)` | `(ram, 0x97fb34, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb34, 4)` | `(ram, 0x97fb34, 4), (ram, 0x97fb34, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb38, 4)` | `(ram, 0x97fb38, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb38, 4)` | `(ram, 0x97fb38, 4), (ram, 0x97fb38, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb3c, 4)` | `(ram, 0x97fb3c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb3c, 4)` | `(ram, 0x97fb3c, 4), (ram, 0x97fb3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb44, 4)` | `(ram, 0x97fb44, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb44, 4)` | `(ram, 0x97fb44, 4), (ram, 0x97fb44, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb48, 4)` | `(ram, 0x97fb48, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb48, 4)` | `(ram, 0x97fb48, 4), (ram, 0x97fb48, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb4c, 4)` | `(ram, 0x97fb4c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb4c, 4)` | `(ram, 0x97fb4c, 4), (ram, 0x97fb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb50, 4)` | `(ram, 0x97fb50, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb50, 4)` | `(ram, 0x97fb50, 4), (ram, 0x97fb50, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb54, 4)` | `(ram, 0x97fb54, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb54, 4)` | `(ram, 0x97fb54, 4), (ram, 0x97fb54, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb58, 4)` | `(ram, 0x97fb58, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb58, 4)` | `(ram, 0x97fb58, 4), (ram, 0x97fb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb5c, 4)` | `(ram, 0x97fb5c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb5c, 4)` | `(ram, 0x97fb5c, 4), (ram, 0x97fb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x15689f0` | **INDIRECT** | `(ram, 0x97fb60, 4)` | `(ram, 0x97fb60, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0x97fb60, 4)` | `(ram, 0x97fb60, 4), (ram, 0x97fb60, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x15689f0` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x15689f0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4), (ram, 0xb7cb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4), (ram, 0xb7cb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (ram, 0xb7cb80, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cda0, 4)` | `(ram, 0xb7cda0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cda0, 4)` | `(ram, 0xb7cda0, 4), (ram, 0xb7cda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cda4, 4)` | `(ram, 0xb7cda4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cda4, 4)` | `(ram, 0xb7cda4, 4), (ram, 0xb7cda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cde4, 4)` | `(ram, 0xb7cde4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cde4, 4)` | `(ram, 0xb7cde4, 4), (ram, 0xb7cde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cde8, 4)` | `(ram, 0xb7cde8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cde8, 4)` | `(ram, 0xb7cde8, 4), (ram, 0xb7cde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x15689f0` | **INDIRECT** | `(ram, 0xb7cf1c, 4)` | `(ram, 0xb7cf1c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xb7cf1c, 4)` | `(ram, 0xb7cf1c, 4), (ram, 0xb7cf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (ram, 0xc0ec2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (ram, 0xc0ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (ram, 0xc0ec34, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (ram, 0xc0ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (ram, 0xc0ec64, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x15689f0` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x15689f0` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x15689f0` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x15689f0` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x15689f0` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x15689f0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x15689f0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x15689f0` | **COPY** | `(unique, 0x10000042, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 254 | `0x15689f0` | **COPY** | `(unique, 0x1000004a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x15689fc` | **CALL** | `` | `(ram, 0x45def0, 8), (unique, 0x10000032, 4)` | Direct function call |
| 256 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa68, 4)` | `(ram, 0x97fa68, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa6c, 4)` | `(ram, 0x97fa6c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa70, 4)` | `(ram, 0x97fa70, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa74, 4)` | `(ram, 0x97fa74, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa78, 4)` | `(ram, 0x97fa78, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa7c, 4)` | `(ram, 0x97fa7c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa80, 4)` | `(ram, 0x97fa80, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa84, 4)` | `(ram, 0x97fa84, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa88, 4)` | `(ram, 0x97fa88, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa8c, 4)` | `(ram, 0x97fa8c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa90, 4)` | `(ram, 0x97fa90, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa94, 4)` | `(ram, 0x97fa94, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa98, 4)` | `(ram, 0x97fa98, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fa9c, 4)` | `(ram, 0x97fa9c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x15689fc` | **INDIRECT** | `(ram, 0x97faa0, 4)` | `(ram, 0x97faa0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x15689fc` | **INDIRECT** | `(ram, 0x97faa4, 4)` | `(ram, 0x97faa4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x15689fc` | **INDIRECT** | `(ram, 0x97faa8, 4)` | `(ram, 0x97faa8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x15689fc` | **INDIRECT** | `(ram, 0x97faac, 4)` | `(ram, 0x97faac, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fab0, 4)` | `(ram, 0x97fab0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fab4, 4)` | `(ram, 0x97fab4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fae4, 4)` | `(ram, 0x97fae4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fae8, 2)` | `(ram, 0x97fae8, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x15689fc` | **INDIRECT** | `(ram, 0x97faec, 2)` | `(ram, 0x97faec, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x15689fc` | **INDIRECT** | `(ram, 0x97faee, 1)` | `(ram, 0x97faee, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x15689fc` | **INDIRECT** | `(ram, 0x97faef, 1)` | `(ram, 0x97faef, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x15689fc` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb34, 4)` | `(ram, 0x97fb34, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb38, 4)` | `(ram, 0x97fb38, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb3c, 4)` | `(ram, 0x97fb3c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb44, 4)` | `(ram, 0x97fb44, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb48, 4)` | `(ram, 0x97fb48, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb4c, 4)` | `(ram, 0x97fb4c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb50, 4)` | `(ram, 0x97fb50, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb54, 4)` | `(ram, 0x97fb54, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb58, 4)` | `(ram, 0x97fb58, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb5c, 4)` | `(ram, 0x97fb5c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x15689fc` | **INDIRECT** | `(ram, 0x97fb60, 4)` | `(ram, 0x97fb60, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x15689fc` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x15689fc` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cda0, 4)` | `(ram, 0xb7cda0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cda4, 4)` | `(ram, 0xb7cda4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cde4, 4)` | `(ram, 0xb7cde4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cde8, 4)` | `(ram, 0xb7cde8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x15689fc` | **INDIRECT** | `(ram, 0xb7cf1c, 4)` | `(ram, 0xb7cf1c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x15689fc` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x15689fc` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x15689fc` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x15689fc` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x15689fc` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x1568a0f` | **COPY** | `(ram, 0xb7cd9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x1568a14` | **COPY** | `(ram, 0xb7cda0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x1568a19` | **COPY** | `(ram, 0xb7cda4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x1568a1e` | **COPY** | `(ram, 0xb7cf1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x1568a23` | **COPY** | `(ram, 0xb7cde4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x1568a28` | **COPY** | `(ram, 0xb7cde8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x1568a32` | **COPY** | `(ram, 0x97fb60, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x1568a3c` | **COPY** | `(ram, 0x97fb5c, 4)` | `(ram, 0xb7cb80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x1568a48` | **COPY** | `(ram, 0x97fb58, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x1568a54` | **COPY** | `(ram, 0x97fb54, 4)` | `(ram, 0xb7cb74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x1568a5e` | **COPY** | `(ram, 0x97fb50, 4)` | `(ram, 0xb7cb70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x1568a6a` | **COPY** | `(ram, 0x97fb4c, 4)` | `(ram, 0xb7cb6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x1568a76` | **COPY** | `(ram, 0x97fb48, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x1568a80` | **COPY** | `(ram, 0x97fb44, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x1568a8c` | **COPY** | `(ram, 0x97fb3c, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x1568a98` | **COPY** | `(ram, 0x97fb38, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x1568aa2` | **COPY** | `(ram, 0x97fb34, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x1568aaf` | **COPY** | `(ram, 0x97faef, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x1568abc` | **COPY** | `(ram, 0x97faee, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x1568ac6` | **COPY** | `(ram, 0x97faec, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x1568ad3` | **COPY** | `(ram, 0x97fae8, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x1568ae0` | **COPY** | `(ram, 0x97fae4, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x1568aea` | **COPY** | `(ram, 0x97fab4, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x1568af6` | **COPY** | `(ram, 0x97fab0, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x1568b02` | **COPY** | `(ram, 0x97faac, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x1568b0c` | **COPY** | `(ram, 0x97faa8, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x1568b18` | **COPY** | `(ram, 0x97fa7c, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x1568b24` | **COPY** | `(ram, 0x97fa80, 4)` | `(ram, 0xc0ec3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x1568b2e` | **COPY** | `(ram, 0x97fa84, 4)` | `(ram, 0xc0ec40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x1568b3a` | **COPY** | `(ram, 0x97fa88, 4)` | `(ram, 0xc0ec44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x1568b46` | **COPY** | `(ram, 0x97fa8c, 4)` | `(ram, 0xc0ec48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x1568b50` | **COPY** | `(ram, 0x97fa90, 4)` | `(ram, 0xc0ec4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x1568b5c` | **COPY** | `(ram, 0x97fa94, 4)` | `(ram, 0xc0ec50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x1568b68` | **COPY** | `(ram, 0x97fa98, 4)` | `(ram, 0xc0ec54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x1568b72` | **COPY** | `(ram, 0x97fa9c, 4)` | `(ram, 0xc0ec58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x1568b78` | **COPY** | `(ram, 0x97faa0, 4)` | `(ram, 0xc0ec5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x1568b8a` | **COPY** | `(ram, 0x97faa4, 4)` | `(ram, 0xc0ec60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x1568b94` | **COPY** | `(ram, 0x97fa78, 4)` | `(ram, 0xc0ec34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x1568ba0` | **COPY** | `(ram, 0x97fa74, 4)` | `(ram, 0xc0ec30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x1568bad` | **COPY** | `(ram, 0x97fa70, 4)` | `(ram, 0xc0ec2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x1568bb2` | **COPY** | `(ram, 0x97fa6c, 4)` | `(ram, 0xc0ec28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x1568bb8` | **COPY** | `(ram, 0x97fa68, 4)` | `(ram, 0xc0ec24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x1568bbf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 379 | `0x1568bbf` | **COPY** | `(ram, 0x97fa68, 4)` | `(ram, 0x97fa68, 4)` | Direct copy/assignment of a value |
| 380 | `0x1568bbf` | **COPY** | `(ram, 0x97fa6c, 4)` | `(ram, 0x97fa6c, 4)` | Direct copy/assignment of a value |
| 381 | `0x1568bbf` | **COPY** | `(ram, 0x97fa70, 4)` | `(ram, 0x97fa70, 4)` | Direct copy/assignment of a value |
| 382 | `0x1568bbf` | **COPY** | `(ram, 0x97fa74, 4)` | `(ram, 0x97fa74, 4)` | Direct copy/assignment of a value |
| 383 | `0x1568bbf` | **COPY** | `(ram, 0x97fa78, 4)` | `(ram, 0x97fa78, 4)` | Direct copy/assignment of a value |
| 384 | `0x1568bbf` | **COPY** | `(ram, 0x97fa7c, 4)` | `(ram, 0x97fa7c, 4)` | Direct copy/assignment of a value |
| 385 | `0x1568bbf` | **COPY** | `(ram, 0x97fa80, 4)` | `(ram, 0x97fa80, 4)` | Direct copy/assignment of a value |
| 386 | `0x1568bbf` | **COPY** | `(ram, 0x97fa84, 4)` | `(ram, 0x97fa84, 4)` | Direct copy/assignment of a value |
| 387 | `0x1568bbf` | **COPY** | `(ram, 0x97fa88, 4)` | `(ram, 0x97fa88, 4)` | Direct copy/assignment of a value |
| 388 | `0x1568bbf` | **COPY** | `(ram, 0x97fa8c, 4)` | `(ram, 0x97fa8c, 4)` | Direct copy/assignment of a value |
| 389 | `0x1568bbf` | **COPY** | `(ram, 0x97fa90, 4)` | `(ram, 0x97fa90, 4)` | Direct copy/assignment of a value |
| 390 | `0x1568bbf` | **COPY** | `(ram, 0x97fa94, 4)` | `(ram, 0x97fa94, 4)` | Direct copy/assignment of a value |
| 391 | `0x1568bbf` | **COPY** | `(ram, 0x97fa98, 4)` | `(ram, 0x97fa98, 4)` | Direct copy/assignment of a value |
| 392 | `0x1568bbf` | **COPY** | `(ram, 0x97fa9c, 4)` | `(ram, 0x97fa9c, 4)` | Direct copy/assignment of a value |
| 393 | `0x1568bbf` | **COPY** | `(ram, 0x97faa0, 4)` | `(ram, 0x97faa0, 4)` | Direct copy/assignment of a value |
| 394 | `0x1568bbf` | **COPY** | `(ram, 0x97faa4, 4)` | `(ram, 0x97faa4, 4)` | Direct copy/assignment of a value |
| 395 | `0x1568bbf` | **COPY** | `(ram, 0x97faa8, 4)` | `(ram, 0x97faa8, 4)` | Direct copy/assignment of a value |
| 396 | `0x1568bbf` | **COPY** | `(ram, 0x97faac, 4)` | `(ram, 0x97faac, 4)` | Direct copy/assignment of a value |
| 397 | `0x1568bbf` | **COPY** | `(ram, 0x97fab0, 4)` | `(ram, 0x97fab0, 4)` | Direct copy/assignment of a value |
| 398 | `0x1568bbf` | **COPY** | `(ram, 0x97fab4, 4)` | `(ram, 0x97fab4, 4)` | Direct copy/assignment of a value |
| 399 | `0x1568bbf` | **COPY** | `(ram, 0x97fae4, 4)` | `(ram, 0x97fae4, 4)` | Direct copy/assignment of a value |
| 400 | `0x1568bbf` | **COPY** | `(ram, 0x97fae8, 2)` | `(ram, 0x97fae8, 2)` | Direct copy/assignment of a value |
| 401 | `0x1568bbf` | **COPY** | `(ram, 0x97faec, 2)` | `(ram, 0x97faec, 2)` | Direct copy/assignment of a value |
| 402 | `0x1568bbf` | **COPY** | `(ram, 0x97faee, 1)` | `(ram, 0x97faee, 1)` | Direct copy/assignment of a value |
| 403 | `0x1568bbf` | **COPY** | `(ram, 0x97faef, 1)` | `(ram, 0x97faef, 1)` | Direct copy/assignment of a value |
| 404 | `0x1568bbf` | **COPY** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4)` | Direct copy/assignment of a value |
| 405 | `0x1568bbf` | **COPY** | `(ram, 0x97fb34, 4)` | `(ram, 0x97fb34, 4)` | Direct copy/assignment of a value |
| 406 | `0x1568bbf` | **COPY** | `(ram, 0x97fb38, 4)` | `(ram, 0x97fb38, 4)` | Direct copy/assignment of a value |
| 407 | `0x1568bbf` | **COPY** | `(ram, 0x97fb3c, 4)` | `(ram, 0x97fb3c, 4)` | Direct copy/assignment of a value |
| 408 | `0x1568bbf` | **COPY** | `(ram, 0x97fb44, 4)` | `(ram, 0x97fb44, 4)` | Direct copy/assignment of a value |
| 409 | `0x1568bbf` | **COPY** | `(ram, 0x97fb48, 4)` | `(ram, 0x97fb48, 4)` | Direct copy/assignment of a value |
| 410 | `0x1568bbf` | **COPY** | `(ram, 0x97fb4c, 4)` | `(ram, 0x97fb4c, 4)` | Direct copy/assignment of a value |
| 411 | `0x1568bbf` | **COPY** | `(ram, 0x97fb50, 4)` | `(ram, 0x97fb50, 4)` | Direct copy/assignment of a value |
| 412 | `0x1568bbf` | **COPY** | `(ram, 0x97fb54, 4)` | `(ram, 0x97fb54, 4)` | Direct copy/assignment of a value |
| 413 | `0x1568bbf` | **COPY** | `(ram, 0x97fb58, 4)` | `(ram, 0x97fb58, 4)` | Direct copy/assignment of a value |
| 414 | `0x1568bbf` | **COPY** | `(ram, 0x97fb5c, 4)` | `(ram, 0x97fb5c, 4)` | Direct copy/assignment of a value |
| 415 | `0x1568bbf` | **COPY** | `(ram, 0x97fb60, 4)` | `(ram, 0x97fb60, 4)` | Direct copy/assignment of a value |
| 416 | `0x1568bbf` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 417 | `0x1568bbf` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 418 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 419 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| 420 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 421 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 422 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4)` | Direct copy/assignment of a value |
| 423 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4)` | Direct copy/assignment of a value |
| 424 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4)` | Direct copy/assignment of a value |
| 425 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 426 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 427 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4)` | Direct copy/assignment of a value |
| 428 | `0x1568bbf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 429 | `0x1568bbf` | **COPY** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4)` | Direct copy/assignment of a value |
| 430 | `0x1568bbf` | **COPY** | `(ram, 0xb7cda0, 4)` | `(ram, 0xb7cda0, 4)` | Direct copy/assignment of a value |
| 431 | `0x1568bbf` | **COPY** | `(ram, 0xb7cda4, 4)` | `(ram, 0xb7cda4, 4)` | Direct copy/assignment of a value |
| 432 | `0x1568bbf` | **COPY** | `(ram, 0xb7cde4, 4)` | `(ram, 0xb7cde4, 4)` | Direct copy/assignment of a value |
| 433 | `0x1568bbf` | **COPY** | `(ram, 0xb7cde8, 4)` | `(ram, 0xb7cde8, 4)` | Direct copy/assignment of a value |
| 434 | `0x1568bbf` | **COPY** | `(ram, 0xb7cf1c, 4)` | `(ram, 0xb7cf1c, 4)` | Direct copy/assignment of a value |
| 435 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4)` | Direct copy/assignment of a value |
| 436 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4)` | Direct copy/assignment of a value |
| 437 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4)` | Direct copy/assignment of a value |
| 438 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4)` | Direct copy/assignment of a value |
| 439 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4)` | Direct copy/assignment of a value |
| 440 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec38, 4)` | `(ram, 0xc0ec38, 4)` | Direct copy/assignment of a value |
| 441 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4)` | Direct copy/assignment of a value |
| 442 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4)` | Direct copy/assignment of a value |
| 443 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4)` | Direct copy/assignment of a value |
| 444 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4)` | Direct copy/assignment of a value |
| 445 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4)` | Direct copy/assignment of a value |
| 446 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4)` | Direct copy/assignment of a value |
| 447 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4)` | Direct copy/assignment of a value |
| 448 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4)` | Direct copy/assignment of a value |
| 449 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4)` | Direct copy/assignment of a value |
| 450 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4)` | Direct copy/assignment of a value |
| 451 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 452 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 453 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 454 | `0x1568bbf` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| 455 | `0x1568bbf` | **COPY** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| 456 | `0x1568bbf` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 457 | `0x1568bbf` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |