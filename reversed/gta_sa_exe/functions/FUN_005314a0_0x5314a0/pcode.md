# P-code Listing: `FUN_005314a0`

> **Function:** `FUN_005314a0` | **Entry:** `0x5314a0` | **Total ops:** 186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052ef30` | `0x52ef30` | — | [method.md](../FUN_0052ef30_0x52ef30/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0052f7b0` | `0x52f7b0` | — | [method.md](../FUN_0052f7b0_0x52f7b0/method.md) | No |
| `FUN_0052fab0` | `0x52fab0` | — | [method.md](../FUN_0052fab0_0x52fab0/method.md) | No |
| `FUN_0052f9e0` | `0x52f9e0` | — | [method.md](../FUN_0052f9e0_0x52f9e0/method.md) | No |
| `FUN_0052fa20` | `0x52fa20` | — | [method.md](../FUN_0052fa20_0x52fa20/method.md) | No |
| `FUN_0052fca0` | `0x52fca0` | — | [method.md](../FUN_0052fca0_0x52fca0/method.md) | No |
| `FUN_0052f020` | `0x52f020` | — | [method.md](../FUN_0052f020_0x52f020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| short | short | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5314a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5314b0` | **COPY** | `(unique, 0x10000117, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5314b5` | **CBRANCH** | `` | `(ram, 0x5314c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5314bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5314be` | **CBRANCH** | `` | `(ram, 0x5314c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5314c0` | **COPY** | `(unique, 0x10000116, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5314c5` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4), (const, 0xb80, 4)` | Integer addition |
| 7 | `0x5314c5` | **MULTIEQUAL** | `(unique, 0x10000115, 1)` | `(unique, 0x10000117, 1), (unique, 0x10000117, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5314c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5314cf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5314d7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5314d7` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5314d7` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5314d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5314d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5314db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x5314e0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52ef30, 8), (unique, 0x17200, 4)` | Direct function call |
| 17 | `0x5314e0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5314e0` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5314e0` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5314e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5314e7` | **CBRANCH** | `` | `(ram, 0x5315ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5314f3` | **CBRANCH** | `` | `(ram, 0x5315ef, 1), (unique, 0x10000115, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5314f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5314fb` | **CBRANCH** | `` | `(ram, 0x5315ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x531503` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 26 | `0x531503` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x531503` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x531503` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x53150e` | **COPY** | `(unique, 0x1000011c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x531513` | **COPY** | `(unique, 0x10000120, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x531518` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 32 | `0x531518` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x531518` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x531518` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x531520` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x531522` | **CBRANCH** | `` | `(ram, 0x53154f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x531526` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 38 | `0x531526` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x531526` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x531526` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x53152e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x531530` | **CBRANCH** | `` | `(ram, 0x53154f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x531532` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 44 | `0x531532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x531532` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 46 | `0x531532` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x531539` | **CBRANCH** | `` | `(ram, 0x53154f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x53153b` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 49 | `0x53153b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x53153b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 51 | `0x53153b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x531543` | **COPY** | `(unique, 0x1000011b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x531548` | **CBRANCH** | `` | `(ram, 0x53154f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x53154a` | **COPY** | `(unique, 0x1000011a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x53154f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x53154f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x53154f` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x53154f` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x53154f` | **MULTIEQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x1000011c, 1), (unique, 0x1000011c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x53155c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x53155c` | **PTRSUB** | `(unique, 0x10000121, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x53155c` | **INT_MULT** | `(unique, 0x10000125, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 63 | `0x53155c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000125, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x531563` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x531567` | **CBRANCH** | `` | `(ram, 0x531587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x531569` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x53156d` | **CBRANCH** | `` | `(ram, 0x531587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x53156f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x531573` | **CBRANCH** | `` | `(ram, 0x531587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x531575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x531579` | **CBRANCH** | `` | `(ram, 0x531587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x53157b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x53157f` | **CBRANCH** | `` | `(ram, 0x531587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x531581` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x531585` | **CBRANCH** | `` | `(ram, 0x53158c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x531587` | **COPY** | `(unique, 0x1000011f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x53158c` | **MULTIEQUAL** | `(unique, 0x1000011d, 1)` | `(unique, 0x10000120, 1), (unique, 0x1000011f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x53158e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 79 | `0x53158e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x53158e` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53158e` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x531598` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xd8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x53159e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x5315a0` | **CBRANCH** | `` | `(ram, 0x5315ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5315ae` | **CBRANCH** | `` | `(ram, 0x5315b7, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5315b0` | **CALL** | `` | `(ram, 0x52f7b0, 8), (unique, 0x17200, 4), (const, 0x2, 4)...` | Direct function call |
| 87 | `0x5315b0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5315b0` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5315b0` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x5315b5` | **BRANCH** | `` | `(ram, 0x5315d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x5315b7` | **CALL** | `` | `(ram, 0x52fab0, 8), (unique, 0x17200, 4), (const, 0x2, 4)...` | Direct function call |
| 92 | `0x5315b7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5315b7` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5315b7` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x5315c0` | **BOOL_NEGATE** | `(unique, 0x1000011e, 1)` | `(unique, 0x1000011d, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 96 | `0x5315c8` | **CBRANCH** | `` | `(ram, 0x5315d1, 1), (unique, 0x1000011e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x5315ca` | **CALL** | `` | `(ram, 0x52f9e0, 8), (unique, 0x17200, 4), (const, 0x2, 4)...` | Direct function call |
| 98 | `0x5315ca` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5315ca` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5315ca` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x5315cf` | **BRANCH** | `` | `(ram, 0x5315e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x5315d1` | **CALL** | `` | `(ram, 0x52fa20, 8), (unique, 0x17200, 4), (const, 0x2, 4)...` | Direct function call |
| 103 | `0x5315d1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5315d1` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5315d1` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5315d6` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (const, 0xcc0, 4)` | Integer addition |
| 107 | `0x5315d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x5315d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 109 | `0x5315d6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5315d6` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5315d6` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5315d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5315dc` | **CBRANCH** | `` | `(ram, 0x5315e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5315de` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x0, 4), (const, 0xf6, 4)` | Integer addition |
| 115 | `0x5315de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 116 | `0x5315de` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5315de` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5315de` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5315de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5315e4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5315e4` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5315e4` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x5315ea` | **CALL** | `` | `(ram, 0x52fca0, 8), (unique, 0x17200, 4), (const, 0x2, 4)...` | Direct function call |
| 124 | `0x5315ea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5315ea` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5315ea` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x5315ef` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5315ef` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5315ef` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x5315f2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52f020, 8), (unique, 0x17200, 4)` | Direct function call |
| 131 | `0x5315f2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5315f2` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5315f2` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x5315f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x5315f9` | **CBRANCH** | `` | `(ram, 0x531649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x5315fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x531605` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 138 | `0x531605` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x531605` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x531605` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x531617` | **CBRANCH** | `` | `(ram, 0x531649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x53161c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 143 | `0x53161c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x53161c` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x53161c` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x531624` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x531626` | **CBRANCH** | `` | `(ram, 0x531649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x53162d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x53162f` | **CBRANCH** | `` | `(ram, 0x531649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x531631` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4), (const, 0x1140, 4)` | Integer addition |
| 151 | `0x531631` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x531631` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 153 | `0x531631` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x531637` | **CBRANCH** | `` | `(ram, 0x53163d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x531639` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer addition |
| 156 | `0x531639` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 157 | `0x531639` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x531639` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x531639` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x531639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x53163d` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0x1020, 4)` | Integer addition |
| 162 | `0x53163d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x53163d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 164 | `0x53163d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x53163d` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x53163d` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x53163d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x531643` | **CBRANCH** | `` | `(ram, 0x531649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x531645` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer addition |
| 170 | `0x531645` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 171 | `0x531645` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x531645` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x531645` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x531645` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x531649` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x531649` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x531649` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x531651` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x531654` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 180 | `0x531654` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x53165d` | **CBRANCH** | `` | `(ram, 0x5314d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x53166a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 183 | `0x53166a` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 184 | `0x53166a` | **COPY** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1)` | Direct copy/assignment of a value |
| 185 | `0x53166a` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |