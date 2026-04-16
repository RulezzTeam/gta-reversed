# P-code Listing: `FUN_00587d20`

> **Function:** `FUN_00587d20` | **Entry:** `0x587d20` | **Total ops:** 271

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
| `FUN_00587ce0` | `0x587ce0` | — | [method.md](../FUN_00587ce0_0x587ce0/method.md) | No |
| `FUN_00583820` | `0x583820` | — | [method.md](../FUN_00583820_0x583820/method.md) | No |
| `FUN_00587c10` | `0x587c10` | — | [method.md](../FUN_00587c10_0x587c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| int | int | — |
| float[4] | float[4 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587d2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x587d2b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x587d2b` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x587d2b` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x587d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x587d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x587d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x587d2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x587d33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x587d35` | **CBRANCH** | `` | `(ram, 0x587f5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x587d3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 11 | `0x587d3f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x587d3f` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x587d3f` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x587d3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x587d3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x587d3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x587d3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x587d44` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 19 | `0x587d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x587d44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x587d52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x587d54` | **CBRANCH** | `` | `(ram, 0x587f5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x587d5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 24 | `0x587d5e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x587d5e` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x587d5e` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x587d5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x587d5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x587d5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x587d5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x587d66` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 32 | `0x587d66` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x587d66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 34 | `0x587d66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x587d6c` | **CBRANCH** | `` | `(ram, 0x587f5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x587d72` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4, 1)` | Bitwise AND |
| 37 | `0x587d72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x587d79` | **CBRANCH** | `` | `(ram, 0x587ef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x587d7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x587d83` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d06e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x587d88` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x587d8c` | **COPY** | `(unique, 0x100001fd, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 43 | `0x587d8c` | **COPY** | `(unique, 0x10000205, 4)` | `(unique, 0x10000217, 4)` | Direct copy/assignment of a value |
| 44 | `0x587d8c` | **CAST** | `(unique, 0x10000217, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x587d90` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000201, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x587d90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000209, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x587d90` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x587d90` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x587d90` | **MULTIEQUAL** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (ram, 0xba8304, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x587d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x587d90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x587d90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x587d90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x587d90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x587d94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 56 | `0x587d94` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x587d94` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x587d94` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x587d94` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x587d94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x587d94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x587d94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x587d99` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x587d99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x587d99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x587d9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x587da1` | **CBRANCH** | `` | `(ram, 0x587dac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x587da3` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 69 | `0x587da3` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x587daa` | **BRANCH** | `` | `(ram, 0x587db3, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x587dac` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x587dac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x587db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x587db7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 75 | `0x587db7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x587db7` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x587db7` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x587db7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x587db7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x587db7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x587db7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x587dbc` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x587dbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x587dbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x587dc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x587dc4` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 87 | `0x587dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x587dc7` | **CBRANCH** | `` | `(ram, 0x587dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x587dc9` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x587dc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x587dcc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x587dd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 93 | `0x587dd0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x587dd0` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x587dd0` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x587dd0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x587dd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x587dd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x587dd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x587dd5` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x587dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x587dd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x587ddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x587ddd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 105 | `0x587de0` | **CBRANCH** | `` | `(ram, 0x587de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x587de2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 107 | `0x587de5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x587de9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 109 | `0x587de9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x587de9` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x587de9` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x587de9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x587de9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x587de9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x587de9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x587dee` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x587dee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x587dee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x587df4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x587df6` | **CBRANCH** | `` | `(ram, 0x587dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x587df8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 122 | `0x587dfb` | **BRANCH** | `` | `(ram, 0x587e00, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x587dfd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 124 | `0x587e00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x587e00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x587e00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x587e03` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x587e06` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 129 | `0x587e06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x587e06` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 131 | `0x587e06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x587e0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x587e0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x587e10` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x587e13` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x587e13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x587e13` | **FLOAT_SUB** | `(unique, 0x100000f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 138 | `0x587e13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x587e16` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x587e18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x587e1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| 142 | `0x587e1b` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x587e21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x587e24` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer addition |
| 145 | `0x587e24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x587e25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 147 | `0x587e25` | **FLOAT_SUB** | `(unique, 0x100000e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x587e2c` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x587e2e` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000ac, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x587e30` | **FLOAT_SQRT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c0, 4)` | Floating-point square root |
| | | | | | |
| 151 | `0x587e32` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x100000c...` | Store value to memory address |
| 152 | `0x587e32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x587e32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x587e32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x587e32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x587e35` | **CBRANCH** | `` | `(ram, 0x587d90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 157 | `0x587e35` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 158 | `0x587e35` | **COPY** | `(unique, 0x10000209, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x587e3f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 160 | `0x587e48` | **CBRANCH** | `` | `(ram, 0x587e6c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x587e4e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 162 | `0x587e57` | **CBRANCH** | `` | `(ram, 0x587e6c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x587e5d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 164 | `0x587e66` | **CBRANCH** | `` | `(ram, 0x587e6c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x587e68` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x587e6a` | **BRANCH** | `` | `(ram, 0x587ece, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x587e70` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 168 | `0x587e79` | **CBRANCH** | `` | `(ram, 0x587e9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x587e7f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 170 | `0x587e88` | **CBRANCH** | `` | `(ram, 0x587e9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x587e8e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 172 | `0x587e97` | **CBRANCH** | `` | `(ram, 0x587e9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x587e99` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x587e9b` | **BRANCH** | `` | `(ram, 0x587ece, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x587ea1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 176 | `0x587eaa` | **CBRANCH** | `` | `(ram, 0x587ecc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x587eb0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 178 | `0x587eb9` | **CBRANCH** | `` | `(ram, 0x587ecc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x587ebf` | **COPY** | `(register, 0xc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x587ec1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 181 | `0x587eca` | **CBRANCH** | `` | `(ram, 0x587ece, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x587ecc` | **COPY** | `(register, 0xc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x587ece` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8300, 1), (register, 0xc, 1)` | Integer inequality comparison (!=) |
| 184 | `0x587ece` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x587ed4` | **CBRANCH** | `` | `(ram, 0x587ef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x587edb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8304, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x587edd` | **CBRANCH** | `` | `(ram, 0x587efd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 188 | `0x587edd` | **COPY** | `(unique, 0x1000020d, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x587ee0` | **CALL** | `` | `(ram, 0x587ce0, 8), (ram, 0xba8304, 4)` | Direct function call |
| 190 | `0x587ee0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x587ee0` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x587ee0` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x587eee` | **BRANCH** | `` | `(ram, 0x587efd, 1)` | Unconditional jump to target address |
| 194 | `0x587eee` | **COPY** | `(unique, 0x1000020e, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x587ef0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x587ef0` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x587ef0` | **MULTIEQUAL** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (ram, 0xba8304, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x587ef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8304, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x587ef7` | **CBRANCH** | `` | `(ram, 0x587fa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x587efd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xba8300, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x587efd` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x587efd` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(unique, 0x1000020d, 1), (unique, 0x1000020e, 1), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x587efd` | **MULTIEQUAL** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (ram, 0xba8304, 4), (ram, 0xba8304, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x587f0c` | **LOAD** | `(unique, 0x10000243, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x587f0c` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0x8d06e0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x587f0c` | **INT_MULT** | `(unique, 0x100001dd, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 207 | `0x587f0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4), (unique, 0x100001dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 208 | `0x587f0c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x587f14` | **LOAD** | `(unique, 0x10000247, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x587f14` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0x8d06e4, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x587f14` | **INT_MULT** | `(unique, 0x100001e5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 212 | `0x587f14` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4), (unique, 0x100001e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 213 | `0x587f14` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x587f29` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x587f45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x583820, 8), (const, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 216 | `0x587f45` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x587f45` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x587f45` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x587f45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x587f45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x587f45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x587f45` | **COPY** | `(unique, 0x100001b5, 4)` | `(const, 0x866b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x587f4d` | **COPY** | `(ram, 0xba8304, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x587f59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 225 | `0x587f59` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 226 | `0x587f59` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 227 | `0x587f59` | **COPY** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x587f5a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x587f5a` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x587f5a` | **MULTIEQUAL** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (ram, 0xba8304, 4), (ram, 0xba8304, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x587f5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8304, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x587f61` | **CBRANCH** | `` | `(ram, 0x587fa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x587f63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8304, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x587f66` | **CBRANCH** | `` | `(ram, 0x587f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x587f6e` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xba8304, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 236 | `0x587f78` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 237 | `0x587f7e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x587f7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 239 | `0x587f7e` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x100001f9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 240 | `0x587f7e` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x587f7e` | **INT_MULT** | `(unique, 0x100001ed, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 242 | `0x587f7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 243 | `0x587f7e` | **INT_RIGHT** | `(unique, 0x100001f9, 4)` | `(ram, 0xba8304, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 244 | `0x587f85` | **CBRANCH** | `` | `(ram, 0x587f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x587f87` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x587f87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x587f87` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 248 | `0x587f87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 249 | `0x587f87` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x587f8e` | **CBRANCH** | `` | `(ram, 0x587f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x587f90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x587f93` | **CBRANCH** | `` | `(ram, 0x587f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x587f96` | **CALL** | `` | `(ram, 0x587c10, 8), (register, 0x0, 4)` | Direct function call |
| 254 | `0x587f96` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x587f96` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x587f96` | **INDIRECT** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x587f9e` | **COPY** | `(ram, 0xba8304, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 258 | `0x587f9e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x587f9e` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1), (ram, 0xba8300, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x587fa8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x587fa8` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x587fa8` | **MULTIEQUAL** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4), (ram, 0xba8304, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x587faf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 264 | `0x587faf` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 265 | `0x587faf` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 266 | `0x587faf` | **COPY** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4)` | Direct copy/assignment of a value |
| 267 | `0x587faf` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 268 | `0x587faf` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 269 | `0x587faf` | **COPY** | `(ram, 0xba8304, 4)` | `(ram, 0xba8304, 4)` | Direct copy/assignment of a value |
| 270 | `0x587faf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |