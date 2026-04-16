# P-code Listing: `FUN_00533d30`

> **Function:** `FUN_00533d30` | **Entry:** `0x533d30` | **Total ops:** 230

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
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_0049cce0` | `0x49cce0` | — | [method.md](../FUN_0049cce0_0x49cce0/method.md) | No |
| `FUN_0049cd50` | `0x49cd50` | — | [method.md](../FUN_0049cd50_0x49cd50/method.md) | No |
| `FUN_005d7200` | `0x5d7200` | — | [method.md](../FUN_005d7200_0x5d7200/method.md) | No |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |
| `FUN_005523c0` | `0x5523c0` | — | [method.md](../FUN_005523c0_0x5523c0/method.md) | No |
| `FUN_005329a0` | `0x5329a0` | — | [method.md](../FUN_005329a0_0x5329a0/method.md) | No |
| `FUN_004d15e0` | `0x4d15e0` | — | [method.md](../FUN_004d15e0_0x4d15e0/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_00409650` | `0x409650` | — | [method.md](../FUN_00409650_0x409650/method.md) | No |
| `FUN_00533790` | `0x533790` | — | [method.md](../FUN_00533790_0x533790/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_005d7f40` | `0x5d7f40` | — | [method.md](../FUN_005d7f40_0x5d7f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533d33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x533d33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x533d36` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 3 | `0x533d36` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x533d38` | **CBRANCH** | `` | `(ram, 0x533ecc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x533d3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000063, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x533d3e` | **INT_AND** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x533d41` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (const, 0x22, 4)` | Integer addition |
| 8 | `0x533d41` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x533d41` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x533d41` | **CAST** | `(unique, 0x10000159, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x533d41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x533d46` | **LOAD** | `(unique, 0x10000161, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 13 | `0x533d46` | **PTRSUB** | `(unique, 0x10000110, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x533d46` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000110, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x533d46` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x533d4f` | **CBRANCH** | `` | `(ram, 0x533d69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x533d51` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x533d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x533d5a` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 20 | `0x533d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x533d5a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x533d5a` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x533d5a` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x533d5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x533d5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 26 | `0x533d5d` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x533d5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x533d60` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x533d67` | **BRANCH** | `` | `(ram, 0x533d71, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x533d69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x533d6b` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 32 | `0x533d6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x533d6b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x533d6b` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x533d6b` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x533d6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x533d6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 38 | `0x533d6e` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x533d6e` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x533d6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x533d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x533d71` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x533d71` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x533d71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x533d74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x533d76` | **CBRANCH** | `` | `(ram, 0x533ecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x533d7c` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x1000016d, 4), (const, 0x36, 4)` | Integer addition |
| 48 | `0x533d7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x533d7c` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x533d7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x533d7f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 52 | `0x533d82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x533d85` | **CBRANCH** | `` | `(ram, 0x533d8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x533d87` | **INT_ADD** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x533d8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x533d8d` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x533d8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x533d90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x533d92` | **CBRANCH** | `` | `(ram, 0x533da5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x533d94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x533d94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x533d97` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x533d97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x533d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x533d9a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 66 | `0x533d9e` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 67 | `0x533d9e` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x533d9e` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x533da3` | **BRANCH** | `` | `(ram, 0x533db7, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x533da5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x533da5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x533da8` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x533da8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x533da8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x533dab` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 76 | `0x533db2` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x8, 4)` | Direct function call |
| 77 | `0x533db2` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x533db2` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x533db7` | **LOAD** | `(unique, 0x1000017d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x533db7` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x533db7` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x533db7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x533db7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x533dba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x533dbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x533dbe` | **CBRANCH** | `` | `(ram, 0x533df1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x533dc1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49cce0, 8)` | Direct function call |
| 88 | `0x533dc1` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x533dc1` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x533dc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x533dcb` | **CBRANCH** | `` | `(ram, 0x533dd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x533dce` | **CALL** | `` | `(ram, 0x49cd50, 8)` | Direct function call |
| 93 | `0x533dce` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x533dce` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x533dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x533dd6` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x533dd6` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x533dd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x533dd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x533ddb` | **CBRANCH** | `` | `(ram, 0x533e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x533de4` | **CALL** | `` | `(ram, 0x5d7200, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 102 | `0x533de4` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x533de4` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x533dec` | **BRANCH** | `` | `(ram, 0x533e8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x533df1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x533df3` | **CBRANCH** | `` | `(ram, 0x533e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x533df9` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x10000181, 4), (const, 0x13, 4)` | Integer addition |
| 108 | `0x533df9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x533df9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 110 | `0x533df9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x533df9` | **CAST** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 112 | `0x533df9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x533dfd` | **CBRANCH** | `` | `(ram, 0x533e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x533e03` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (const, 0x36, 4)` | Integer addition |
| 115 | `0x533e03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x533e03` | **CAST** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 117 | `0x533e03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x533e06` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 119 | `0x533e09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x533e0c` | **CBRANCH** | `` | `(ram, 0x533e2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x533e0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x533e0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x533e14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x533e16` | **CBRANCH** | `` | `(ram, 0x533e1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x533e1a` | **CALL** | `` | `(ram, 0x542800, 8)` | Direct function call |
| 126 | `0x533e1a` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x533e1a` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x533e1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 129 | `0x533e1f` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x533e1f` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x533e25` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 132 | `0x533e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x533e25` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 134 | `0x533e25` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x533e25` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x533e25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x533e28` | **BRANCH** | `` | `(ram, 0x533e4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x533e2c` | **CALL** | `(unique, 0x10000191, 4)` | `(ram, 0x5523c0, 8), (const, 0xc, 4)` | Direct function call |
| 139 | `0x533e2c` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x533e2c` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x533e2c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x533e34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x533e36` | **CBRANCH** | `` | `(ram, 0x533e3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x533e38` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| 145 | `0x533e38` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x533e38` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x533e3a` | **BRANCH** | `` | `(ram, 0x533e3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x533e3e` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x533e3e` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x533e45` | **CALL** | `` | `(ram, 0x5329a0, 8), (unique, 0x10000114, 4)` | Direct function call |
| 151 | `0x533e45` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x533e45` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x533e45` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4), (const, 0xb9acc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x533e4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x533e4a` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x533e4a` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x533e4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x533e4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x533e4f` | **CBRANCH** | `` | `(ram, 0x533e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x533e51` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 161 | `0x533e51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x533e51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x533e54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x533e56` | **CBRANCH** | `` | `(ram, 0x533e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x533e58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 166 | `0x533e58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x533e5b` | **CBRANCH** | `` | `(ram, 0x533e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x533e5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d15e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 169 | `0x533e5f` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x533e5f` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x533e69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x533e6b` | **CBRANCH** | `` | `(ram, 0x533e8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x533e6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x533e6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x533e71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d15e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 176 | `0x533e71` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x533e71` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x533e79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x533e7b` | **CBRANCH** | `` | `(ram, 0x533e8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x533e7d` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 181 | `0x533e7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x533e7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x533e86` | **CALL** | `` | `(ram, 0x4cea80, 8), (unique, 0xa900, 4)` | Direct function call |
| 184 | `0x533e86` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x533e86` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x533e8c` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x533e8c` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4), (ram, 0xb71804, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x533e8e` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 189 | `0x533e8e` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x533e8e` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x533e94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x409650, 8)` | Direct function call |
| 192 | `0x533e94` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x533e94` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x533e9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 195 | `0x533e9e` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x533e9e` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x533e9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x533ea1` | **CALL** | `` | `(ram, 0x533790, 8)` | Direct function call |
| 199 | `0x533ea1` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x533ea1` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x533ea6` | **LOAD** | `(unique, 0x100001a1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x533ea6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x533ea6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x533ea9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 205 | `0x533ea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x533eac` | **CBRANCH** | `` | `(ram, 0x533eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x533eaf` | **CALL** | `(unique, 0x100001a5, 4)` | `(ram, 0x734820, 8), (unique, 0x17200, 4)` | Direct function call |
| 208 | `0x533eaf` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x533eaf` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x533eaf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x533eb7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x533eb7` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x533eb7` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x533eb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d7f40, 8), (register, 0x0, 4)` | Direct function call |
| 215 | `0x533eb8` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x533eb8` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x533ec0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x533ec2` | **CBRANCH** | `` | `(ram, 0x533ecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x533ec4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x533ec4` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10000000, 4)` | Bitwise OR |
| 221 | `0x533ec4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 222 | `0x533ec4` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x533ec4` | **INDIRECT** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x533ec4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x533ecc` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x533ecc` | **MULTIEQUAL** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4), (ram, 0xb71804, 4), (ram, 0xb71804, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x533ecd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 228 | `0x533ecd` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1)` | Direct copy/assignment of a value |
| 229 | `0x533ecd` | **COPY** | `(ram, 0xb71804, 4)` | `(ram, 0xb71804, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |