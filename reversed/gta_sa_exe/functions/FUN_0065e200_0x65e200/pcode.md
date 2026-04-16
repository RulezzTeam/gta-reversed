# P-code Listing: `FUN_0065e200`

> **Function:** `FUN_0065e200` | **Entry:** `0x65e200` | **Total ops:** 584

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_0065daf0` | `0x65daf0` | — | [method.md](../FUN_0065daf0_0x65daf0/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00669fb0` | `0x669fb0` | — | [method.md](../FUN_00669fb0_0x669fb0/method.md) | No |
| `FUN_005f7ee0` | `0x5f7ee0` | — | [method.md](../FUN_005f7ee0_0x5f7ee0/method.md) | No |
| `FUN_005f6aa0` | `0x5f6aa0` | — | [method.md](../FUN_005f6aa0_0x5f6aa0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00632e50` | `0x632e50` | — | [method.md](../FUN_00632e50_0x632e50/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005f8020` | `0x5f8020` | — | [method.md](../FUN_005f8020_0x5f8020/method.md) | No |
| `FUN_005fc7e0` | `0x5fc7e0` | — | [method.md](../FUN_005fc7e0_0x5fc7e0/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_005f6190` | `0x5f6190` | — | [method.md](../FUN_005f6190_0x5f6190/method.md) | No |
| `FUN_005f6200` | `0x5f6200` | — | [method.md](../FUN_005f6200_0x5f6200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65e200` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x65e200` | **COPY** | `(unique, 0x10000333, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x65e200` | **COPY** | `(unique, 0x10000337, 4)` | `(unique, 0x1000035b, 4)` | Direct copy/assignment of a value |
| 3 | `0x65e200` | **CAST** | `(unique, 0x1000035b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x65e202` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8443d6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x65e20d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 6 | `0x65e20d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x65e20d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x65e20d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x65e21b` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 10 | `0x65e21b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x65e21b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x65e21e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x65e226` | **CBRANCH** | `` | `(ram, 0x65e25f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x65e226` | **COPY** | `(unique, 0x1000034f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x65e228` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x65e22a` | **CBRANCH** | `` | `(ram, 0x65e6db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x65e230` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 18 | `0x65e230` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x65e230` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x65e233` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x65e235` | **CBRANCH** | `` | `(ram, 0x65e243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x65e235` | **COPY** | `(unique, 0x1000034b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x65e23c` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 24 | `0x65e23c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 25 | `0x65e23c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x65e23c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000347, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x65e23c` | **COPY** | `(unique, 0x10000347, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 28 | `0x65e23c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x65e23f` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 30 | `0x65e23f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x65e23f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x65e23f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x65e23f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x65e243` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 35 | `0x65e243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x65e243` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x65e243` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000034b, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x65e243` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x65e246` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 40 | `0x65e246` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x65e246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x65e24f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 43 | `0x65e251` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x10000377, 4)` | Unsigned integer less-than (<) |
| 44 | `0x65e251` | **CAST** | `(unique, 0x10000377, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x65e259` | **CBRANCH** | `` | `(ram, 0x65e6db, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x65e259` | **COPY** | `(unique, 0x10000353, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x65e25f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x65e25f` | **MULTIEQUAL** | `(unique, 0x10000357, 4)` | `(unique, 0x1000034f, 4), (unique, 0x10000353, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x65e25f` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000357, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x65e260` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 51 | `0x65e260` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x65e260` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x65e260` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x65e260` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x65e260` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x65e27e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 57 | `0x65e27e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x65e27e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x65e27e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x65e27e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x65e27e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x65e286` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 63 | `0x65e286` | **CBRANCH** | `` | `(ram, 0x65e404, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x65e290` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x100003c9, 4), (const, 0x47c, 4)` | Integer addition |
| 65 | `0x65e290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x65e290` | **CAST** | `(unique, 0x100003c9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 67 | `0x65e290` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x65e29c` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x65e2a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x65e2a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x65e2a0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x65e2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x65e2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x65e2a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x65e2a4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xe0, 4)` | Integer addition |
| 76 | `0x65e2a4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x100003d1, 4), (const, 0x4, 4)` | Integer multiplication |
| 77 | `0x65e2a4` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 78 | `0x65e2a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 79 | `0x65e2a4` | **CAST** | `(unique, 0x100003d1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 80 | `0x65e2a4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x65e2ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x65e2ad` | **CBRANCH** | `` | `(ram, 0x65e3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x65e2b3` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 84 | `0x65e2b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x65e2b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x65e2b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x65e2bb` | **CBRANCH** | `` | `(ram, 0x65e3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x65e2c1` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 89 | `0x65e2c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x65e2c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x65e2c4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 92 | `0x65e2c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x65e2ca` | **CBRANCH** | `` | `(ram, 0x65e3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x65e2d0` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(unique, 0x17200, 4), (const, 0x42e, 4)` | Integer addition |
| 95 | `0x65e2d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x65e2d0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x65e2d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x65e2d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x65e2d7` | **CBRANCH** | `` | `(ram, 0x65e3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x65e2dd` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x17200, 4), (const, 0x4a4, 4)` | Integer addition |
| 101 | `0x65e2dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x65e2dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 103 | `0x65e2dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x65e2e4` | **CBRANCH** | `` | `(ram, 0x65e3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x65e2ea` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x10000337, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x65e2ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x65e2ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x65e2ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x65e2ef` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 110 | `0x65e2ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x65e2f2` | **CBRANCH** | `` | `(ram, 0x65e2f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x65e2f4` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x10000337, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x65e2f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x65e2f7` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x65e2f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x65e2f7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x65e2f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x65e2fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x65e2fc` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 120 | `0x65e2fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x65e2ff` | **CBRANCH** | `` | `(ram, 0x65e304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x65e301` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 123 | `0x65e301` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x65e304` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x65e304` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x65e304` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x65e307` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x65e307` | **FLOAT_SUB** | `(unique, 0x100000d9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 129 | `0x65e307` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x65e30a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x65e30a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x65e30d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x65e30d` | **FLOAT_SUB** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 134 | `0x65e30d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x65e310` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x65e312` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 137 | `0x65e312` | **FLOAT_SUB** | `(unique, 0x10000121, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 138 | `0x65e316` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000121, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x65e31a` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000149, 4), (unique, 0x10000149, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x65e31c` | **FLOAT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000119, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x65e320` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000d9, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x65e322` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f9, 4), (unique, 0x10000111, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x65e324` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000fd, 4), (const, 0x43960000, 4)` | Floating-point less-than |
| | | | | | |
| 144 | `0x65e335` | **CBRANCH** | `` | `(ram, 0x65e3ed, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x65e33b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x65e33d` | **CBRANCH** | `` | `(ram, 0x65e344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x65e33f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 148 | `0x65e342` | **BRANCH** | `` | `(ram, 0x65e347, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x65e344` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 150 | `0x65e347` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 151 | `0x65e347` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x65e349` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 153 | `0x65e34c` | **CBRANCH** | `` | `(ram, 0x65e351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x65e34e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 155 | `0x65e351` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 156 | `0x65e351` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x65e351` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x65e351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x65e354` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x65e354` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x65e354` | **FLOAT_SUB** | `(unique, 0x10000165, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 162 | `0x65e354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x65e357` | **FLOAT_ABS** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4)` | Floating-point absolute value |
| | | | | | |
| 164 | `0x65e359` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000169, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 165 | `0x65e364` | **CBRANCH** | `` | `(ram, 0x65e3ed, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x65e374` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x2710, 4), (const, 0x61a8, 4)` | Direct function call |
| 167 | `0x65e374` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x65e374` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x65e374` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x65e374` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x65e374` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x65e37d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5620, 8), (const, 0x14, 4)` | Direct function call |
| 173 | `0x65e37d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x65e37d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x65e37d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x65e37d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x65e37d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x65e389` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x65e38b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x65e393` | **CBRANCH** | `` | `(ram, 0x65e3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x65e399` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65daf0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 182 | `0x65e399` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x65e399` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x65e399` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x65e399` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x65e399` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x65e39e` | **BRANCH** | `` | `(ram, 0x65e3a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x65e3a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x65e3a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x65e3a2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x65e3a2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x65e3a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x65e3a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x65e3ab` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x65e3af` | **CALL** | `` | `(ram, 0x4adfd0, 8), (unique, 0x10000337, 4), (register, 0...` | Direct function call |
| 196 | `0x65e3af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x65e3af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x65e3af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x65e3af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x65e3af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x65e3b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x65e3bf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x65e3c7` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 204 | `0x65e3c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x65e3c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x65e3c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x65e3c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x65e3c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x65e3d2` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 210 | `0x65e3d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 211 | `0x65e3d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x65e3d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x65e3d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x65e3d9` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 215 | `0x65e3d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xea60, 4)` | Store value to memory address |
| 216 | `0x65e3d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x65e3d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x65e3d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x65e3e0` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 220 | `0x65e3e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 221 | `0x65e3e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x65e3e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x65e3e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x65e3e4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x65e3e8` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 226 | `0x65e3e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x65e3e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x65e3e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x65e3e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x65e3e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x65e3ed` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x65e3ed` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x65e3ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x65e3ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x65e3ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x65e3f1` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x10000415, 4), (const, 0x1, 4)` | Integer addition |
| 237 | `0x65e3f1` | **CAST** | `(unique, 0x10000415, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 238 | `0x65e3f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x65e3f9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000041d, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 240 | `0x65e3f9` | **CBRANCH** | `` | `(ram, 0x65e2a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 241 | `0x65e3f9` | **CAST** | `(unique, 0x1000041d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x65e404` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x65e407` | **CBRANCH** | `` | `(ram, 0x65e6da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x65e411` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (const, 0x47c, 4)` | Integer addition |
| 245 | `0x65e411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x65e411` | **CAST** | `(unique, 0x1000037b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 247 | `0x65e411` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x65e41d` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x65e421` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x65e421` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x65e421` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x65e421` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x65e421` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x65e421` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x65e425` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| 256 | `0x65e425` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4, 4)` | Integer multiplication |
| 257 | `0x65e425` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 258 | `0x65e425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 259 | `0x65e425` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x65e42c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x65e42e` | **CBRANCH** | `` | `(ram, 0x65e4d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x65e434` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 263 | `0x65e434` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x65e434` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 265 | `0x65e434` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x65e43b` | **CBRANCH** | `` | `(ram, 0x65e4d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x65e445` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000038b, 4), (const, 0x598, 4)` | Integer addition |
| 268 | `0x65e445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x65e445` | **CAST** | `(unique, 0x1000038b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 270 | `0x65e445` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x65e44b` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 272 | `0x65e44b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x65e44b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 274 | `0x65e44b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x65e451` | **CBRANCH** | `` | `(ram, 0x65e4d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x65e458` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 277 | `0x65e458` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x65e458` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x65e458` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x65e458` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x65e458` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x65e45f` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 283 | `0x65e45f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x65e45f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x65e465` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x65e467` | **CBRANCH** | `` | `(ram, 0x65e4d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x65e469` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 288 | `0x65e469` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x65e469` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x65e46f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 291 | `0x65e46f` | **INT_AND** | `(unique, 0x100001c6, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 292 | `0x65e472` | **CBRANCH** | `` | `(ram, 0x65e4d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x65e476` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 294 | `0x65e476` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x65e476` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x65e476` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x65e476` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x65e476` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x65e494` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f6a10, 8), (unique, 0x17200, 4)` | Direct function call |
| 300 | `0x65e494` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x65e494` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x65e494` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x65e494` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x65e494` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x65e499` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x65e49b` | **CBRANCH** | `` | `(ram, 0x65e4d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x65e4af` | **CALL** | `(unique, 0x1000039f, 4)` | `(ram, 0x681740, 8), (const, 0x390, 4)` | Direct function call |
| 308 | `0x65e4af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x65e4af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x65e4af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x65e4af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x65e4af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x65e4af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x65e4b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x65e4b8` | **CBRANCH** | `` | `(ram, 0x65e4e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x65e4ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 317 | `0x65e4be` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 318 | `0x65e4be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x65e4be` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 320 | `0x65e4be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x65e4be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x65e4be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x65e4be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x65e4be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x65e4be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x65e4c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 327 | `0x65e4c4` | **CBRANCH** | `` | `(ram, 0x65e4e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x65e4c8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x669fb0, 8)` | Direct function call |
| 329 | `0x65e4c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x65e4c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x65e4c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x65e4c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x65e4c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x65e4cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x65e4cf` | **CBRANCH** | `` | `(ram, 0x65e4e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x65e4d5` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1, 4)` | Integer addition |
| 337 | `0x65e4d5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x65e4d5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x65e4d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x65e4d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x65e4d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x65e4dd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 343 | `0x65e4dd` | **CBRANCH** | `` | `(ram, 0x65e421, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x65e4e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 345 | `0x65e4e8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x65e4e8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x65e4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x65e4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x65e4e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x65e4ea` | **CBRANCH** | `` | `(ram, 0x65e58f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x65e4f0` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 352 | `0x65e4f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x65e4f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x65e4f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7ee0, 8), (unique, 0x17200, 4)` | Direct function call |
| 355 | `0x65e4f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x65e4f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x65e4f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x65e4f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x65e4f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x65e504` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6aa0, 8)` | Direct function call |
| 361 | `0x65e504` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x65e504` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x65e504` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x65e504` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x65e504` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x65e50c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 367 | `0x65e50c` | **CBRANCH** | `` | `(ram, 0x65e58f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x65e514` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 369 | `0x65e514` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x65e514` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x65e514` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x65e514` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x65e514` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x65e520` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x65e522` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x65e52a` | **CBRANCH** | `` | `(ram, 0x65e537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x65e530` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632e50, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 378 | `0x65e530` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x65e530` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x65e530` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x65e530` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x65e530` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x65e535` | **BRANCH** | `` | `(ram, 0x65e539, 1)` | Unconditional jump to target address |
| | | | | | |
| 384 | `0x65e537` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x65e539` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x65e539` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x65e539` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x65e539` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x65e539` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 390 | `0x65e545` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x65e54c` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 392 | `0x65e54c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x65e54c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x65e54c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x65e54c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x65e54c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x65e559` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x65e561` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x65e569` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 400 | `0x65e569` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x65e569` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x65e569` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x65e569` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x65e569` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x65e575` | **CALL** | `` | `(ram, 0x5f8020, 8), (unique, 0x17200, 4)` | Direct function call |
| 406 | `0x65e575` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x65e575` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x65e575` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x65e575` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x65e575` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x65e57d` | **CALL** | `` | `(ram, 0x5fc7e0, 8)` | Direct function call |
| 412 | `0x65e57d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x65e57d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x65e57d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x65e57d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x65e57d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x65e586` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x65e58a` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 419 | `0x65e58a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x65e58a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x65e58a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x65e58a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x65e58a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x65e58f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x65e58f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x65e58f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x65e58f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x65e58f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x65e592` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x65e594` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x4e6e6b28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x65e59f` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x65e5a3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x65e5a3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x65e5a3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x65e5a3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x65e5a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x65e5a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x65e5a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x65e5a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x65e5aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 441 | `0x65e5aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x65e5aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x65e5aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x65e5aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x65e5aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x65e5b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 447 | `0x65e5b3` | **CBRANCH** | `` | `(ram, 0x65e602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 448 | `0x65e5b3` | **COPY** | `(unique, 0x1000033b, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x65e5b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 450 | `0x65e5b7` | **CBRANCH** | `` | `(ram, 0x65e602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 451 | `0x65e5b7` | **COPY** | `(unique, 0x1000033f, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x65e5b9` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 453 | `0x65e5b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x65e5b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x65e5bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x65e5be` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 457 | `0x65e5c1` | **CBRANCH** | `` | `(ram, 0x65e5c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x65e5c3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 459 | `0x65e5c6` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 460 | `0x65e5c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x65e5c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x65e5c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x65e5c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 464 | `0x65e5cb` | **CBRANCH** | `` | `(ram, 0x65e5d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x65e5cd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 466 | `0x65e5d0` | **BRANCH** | `` | `(ram, 0x65e5d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 467 | `0x65e5d2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 468 | `0x65e5d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x65e5d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x65e5dc` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 471 | `0x65e5dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x65e5dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x65e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x65e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x65e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x65e5e8` | **CALL** | `(unique, 0x100003b3, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 477 | `0x65e5e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x65e5e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x65e5e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x65e5e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x65e5e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x65e5e8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003b3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x65e5ed` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 484 | `0x65e5ed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 485 | `0x65e5f6` | **CBRANCH** | `` | `(ram, 0x65e600, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x65e5f8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 487 | `0x65e5fe` | **BRANCH** | `` | `(ram, 0x65e602, 1)` | Unconditional jump to target address |
| 488 | `0x65e5fe` | **COPY** | `(unique, 0x10000343, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x65e602` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000033b, 4), (unique, 0x1000033f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x65e602` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x65e602` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x65e602` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0xa900, 4), (s...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x65e602` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x65e602` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x65e602` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 496 | `0x65e606` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 497 | `0x65e60e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 498 | `0x65e60e` | **CBRANCH** | `` | `(ram, 0x65e5a3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x65e614` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 500 | `0x65e614` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (const, 0x42c80000, 4)` | Floating-point equality comparison |
| | | | | | |
| 501 | `0x65e61c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 502 | `0x65e61f` | **CBRANCH** | `` | `(ram, 0x65e6c2, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x65e629` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41800000, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 504 | `0x65e634` | **CBRANCH** | `` | `(ram, 0x65e6c2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x65e63e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x7, 4)` | Direct function call |
| 506 | `0x65e63e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x65e63e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x65e63e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x65e63e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x65e63e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x65e655` | **CALL** | `` | `(ram, 0x5f6190, 8), (register, 0x0, 4), (register, 0x14, ...` | Direct function call |
| 512 | `0x65e655` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x65e655` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x65e655` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x65e655` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x65e655` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x65e662` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 518 | `0x65e66a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x65e672` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 520 | `0x65e672` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x65e672` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x65e672` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x65e672` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x65e672` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x65e684` | **CALL** | `` | `(ram, 0x5f6190, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 526 | `0x65e684` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x65e684` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x65e684` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x65e684` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x65e684` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x65e691` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 532 | `0x65e699` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 533 | `0x65e699` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x65e69e` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 535 | `0x65e69e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x65e69e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x65e69e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x65e69e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x65e69e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x65e69e` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x65e6a7` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 542 | `0x65e6ac` | **CALL** | `` | `(ram, 0x5f6200, 8)` | Direct function call |
| 543 | `0x65e6ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x65e6ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x65e6ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x65e6ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x65e6ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x65e6b5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x65e6bd` | **CALL** | `` | `(ram, 0x5f6200, 8)` | Direct function call |
| 550 | `0x65e6bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x65e6bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x65e6bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x65e6bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x65e6bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x65e6c2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x65e6c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 557 | `0x65e6cc` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 558 | `0x65e6cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 559 | `0x65e6cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x65e6cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x65e6cf` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 562 | `0x65e6cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2710, 4)` | Store value to memory address |
| 563 | `0x65e6cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x65e6cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x65e6d6` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 566 | `0x65e6d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 567 | `0x65e6d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x65e6d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x65e6db` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x65e6db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x65e6e2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x65e6ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 573 | `0x65e6ec` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 574 | `0x65e6ec` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 575 | `0x65e6ec` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 576 | `0x65e6ec` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 577 | `0x65e6ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 578 | `0x65e6ec` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 579 | `0x65e6ec` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000333, 4)` | Direct copy/assignment of a value |
| 580 | `0x65e6ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 581 | `0x65e6ec` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 582 | `0x65e6ec` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 583 | `0x65e6ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ABS** | Floating-point absolute value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |