# P-code Listing: `FUN_00553260`

> **Function:** `FUN_00553260` | **Entry:** `0x553260` | **Total ops:** 184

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
| `FUN_00733160` | `0x733160` | — | [method.md](../FUN_00733160_0x733160/method.md) | No |
| `FUN_00734530` | `0x734530` | — | [method.md](../FUN_00734530_0x734530/method.md) | No |
| `FUN_006d3d60` | `0x6d3d60` | — | [method.md](../FUN_006d3d60_0x6d3d60/method.md) | No |
| `FUN_006d64f0` | `0x6d64f0` | — | [method.md](../FUN_006d64f0_0x6d64f0/method.md) | No |
| `FUN_007034f0` | `0x7034f0` | — | [method.md](../FUN_007034f0_0x7034f0/method.md) | No |
| `FUN_007012e0` | `0x7012e0` | — | [method.md](../FUN_007012e0_0x7012e0/method.md) | No |
| `FUN_00701430` | `0x701430` | — | [method.md](../FUN_00701430_0x701430/method.md) | No |
| `thunk_FUN_007034b5` | `0x7034b0` | — | [method.md](../thunk_FUN_007034b5_0x7034b0/method.md) | No |
| `FUN_007034d0` | `0x7034d0` | — | [method.md](../FUN_007034d0_0x7034d0/method.md) | No |
| `FUN_00733e90` | `0x733e90` | — | [method.md](../FUN_00733e90_0x733e90/method.md) | No |
| `FUN_006d0e20` | `0x6d0e20` | — | [method.md](../FUN_006d0e20_0x6d0e20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined1 | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553265` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x553265` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x553265` | **CAST** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x553265` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x553268` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5 | `0x55326a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x55326c` | **CBRANCH** | `` | `(ram, 0x55327b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x55326e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x55326e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 9 | `0x55326e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x553275` | **CBRANCH** | `` | `(ram, 0x553362, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x55327b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x55327f` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 13 | `0x55327f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x55327f` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x55327f` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x55327f` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55327f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55327f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x553286` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (const, 0x36, 4)` | Integer addition |
| 20 | `0x553286` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x553286` | **CAST** | `(unique, 0x100000f8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 22 | `0x553286` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x553289` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x55328b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x55328d` | **CBRANCH** | `` | `(ram, 0x5532b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x55328f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x55328f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x553293` | **CALL** | `` | `(ram, 0x733160, 8), (unique, 0x17200, 4)` | Direct function call |
| 29 | `0x553293` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x553293` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x553293` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x55329b` | **CALL** | `` | `(ram, 0x734530, 8)` | Direct function call |
| 33 | `0x55329b` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x55329b` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x55329b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5532a2` | **CALL** | `` | `(ram, 0x6d3d60, 8)` | Direct function call |
| 37 | `0x5532a2` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5532a2` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5532a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x5532a9` | **CALL** | `` | `(ram, 0x6d64f0, 8)` | Direct function call |
| 41 | `0x5532a9` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5532a9` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5532a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5532ae` | **BRANCH** | `` | `(ram, 0x5532c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x5532b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5532b0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 47 | `0x5532b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x5532b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5532b7` | **CBRANCH** | `` | `(ram, 0x5532c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5532c3` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 51 | `0x5532c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5532c3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x5532c3` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5532c3` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5532c3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5532c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5532c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x7034f0, 8)` | Direct function call |
| 58 | `0x5532c9` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5532c9` | **MULTIEQUAL** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (ram, 0xc402b8, 1), (ram, 0xc402b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5532c9` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5532c9` | **MULTIEQUAL** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (ram, 0xc402b9, 1), (ram, 0xc402b9, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5532c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5532c9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5532ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x5532d0` | **CBRANCH** | `` | `(ram, 0x553301, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5532d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x5532d9` | **CBRANCH** | `` | `(ram, 0x5532e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5532db` | **CALL** | `` | `(ram, 0x7012e0, 8)` | Direct function call |
| 69 | `0x5532db` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5532db` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5532db` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x5532e0` | **MULTIEQUAL** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (ram, 0xc402b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5532e0` | **MULTIEQUAL** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (ram, 0xc402b9, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5532e0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x5532e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x5532e7` | **CBRANCH** | `` | `(ram, 0x5532ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5532e9` | **CALL** | `` | `(ram, 0x701430, 8)` | Direct function call |
| 78 | `0x5532e9` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5532e9` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5532e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5532ee` | **CALL** | `` | `(ram, 0x7034b0, 8)` | Direct function call |
| 82 | `0x5532ee` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5532ee` | **MULTIEQUAL** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (ram, 0xc402b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5532ee` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5532ee` | **MULTIEQUAL** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (ram, 0xc402b9, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5532ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5532ee` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x5532f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x5532f7` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 90 | `0x5532f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5532f7` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x5532f7` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5532f7` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5532f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5532f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5532fa` | **CALL** | `` | `(ram, 0x7034d0, 8)` | Direct function call |
| 97 | `0x5532fa` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5532fa` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5532fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5532ff` | **BRANCH** | `` | `(ram, 0x553308, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x553301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x553305` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 103 | `0x553305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x553305` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 105 | `0x553305` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x553305` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x553305` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x553305` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x553308` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0x36, 4)` | Integer addition |
| 110 | `0x553308` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x553308` | **MULTIEQUAL** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (ram, 0xc402b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x553308` | **MULTIEQUAL** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (ram, 0xc402b9, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x553308` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x553308` | **CAST** | `(unique, 0x1000010c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 115 | `0x553308` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x55330b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 117 | `0x55330d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x55330f` | **CBRANCH** | `` | `(ram, 0x55333d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x553311` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x553311` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2000, 4)` | Bitwise OR |
| 121 | `0x553311` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 122 | `0x553311` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x553311` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x553311` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x553311` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x553318` | **CALL** | `` | `(ram, 0x733e90, 8)` | Direct function call |
| 127 | `0x553318` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x553318` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x553318` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x55331d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x55331d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x553320` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x553327` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 134 | `0x553327` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x553327` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x553327` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x553327` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x55332a` | **CALL** | `` | `(ram, 0x6d0e20, 8)` | Direct function call |
| 139 | `0x55332a` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x55332a` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x55332a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x553333` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x553338` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 144 | `0x553338` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x553338` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 1)` | Indirect (virtual/computed) function call |
| 146 | `0x553338` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x553338` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x553338` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x553338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x55333c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 151 | `0x55333c` | **COPY** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1)` | Direct copy/assignment of a value |
| 152 | `0x55333c` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |
| 153 | `0x55333c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x55333d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x55333d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 156 | `0x55333d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 157 | `0x55333d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x553344` | **CBRANCH** | `` | `(ram, 0x553356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x553350` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 160 | `0x553350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x553350` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 162 | `0x553350` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x553350` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x553350` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x553350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x553356` | **MULTIEQUAL** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (ram, 0xc402b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x553356` | **MULTIEQUAL** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (ram, 0xc402b9, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x553356` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x55335a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x55335f` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 171 | `0x55335f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x55335f` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 1)` | Indirect (virtual/computed) function call |
| 173 | `0x55335f` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x55335f` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x55335f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x55335f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x553362` | **MULTIEQUAL** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (ram, 0xc402b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x553362` | **MULTIEQUAL** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (ram, 0xc402b9, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x553362` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x553363` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 181 | `0x553363` | **COPY** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1)` | Direct copy/assignment of a value |
| 182 | `0x553363` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |
| 183 | `0x553363` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |