# P-code Listing: `FUN_00458de0`

> **Function:** `FUN_00458de0` | **Entry:** `0x458de0` | **Total ops:** 456

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00454c70` | `0x454c70` | — | [method.md](../FUN_00454c70_0x454c70/method.md) | No |
| `FUN_004567e0` | `0x4567e0` | — | [method.md](../FUN_004567e0_0x4567e0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00540a70` | `0x540a70` | — | [method.md](../FUN_00540a70_0x540a70/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00457410` | `0x457410` | — | [method.md](../FUN_00457410_0x457410/method.md) | No |
| `thunk_FUN_01561580` | `0x455240` | — | [method.md](../thunk_FUN_01561580_0x455240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x458de1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x458de8` | **CBRANCH** | `` | `(ram, 0x4590b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x458df4` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x458df7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x26c, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x458e0b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26c, 4)` | Integer addition |
| | | | | | |
| 5 | `0x458e17` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 6 | `0x458e1a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 7 | `0x458e1f` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 8 | `0x458e1f` | **CBRANCH** | `` | `(ram, 0x458eaa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x458e2a` | **PTRSUB** | `(unique, 0x100001b3, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x458e2a` | **INT_MULT** | `(unique, 0x100001bb, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 11 | `0x458e2a` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x458e30` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x458e36` | **LOAD** | `(unique, 0x100001d3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x458e36` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x458e36` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x458e36` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x458e36` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x458e36` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x458e36` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x458e36` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x458e36` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x458e36` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x458e36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x458e36` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001d3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 25 | `0x458e39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x458e3b` | **CBRANCH** | `` | `(ram, 0x458ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x458e42` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x454c70, 8)` | Direct function call |
| 28 | `0x458e42` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x458e42` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x458e42` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x458e42` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x458e42` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x458e42` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x458e42` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x458e47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x458e49` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d7, 4), (const, 0x19, 4)` | Integer addition |
| 37 | `0x458e49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x458e49` | **CAST** | `(unique, 0x100001d7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 39 | `0x458e49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x458e4c` | **CBRANCH** | `` | `(ram, 0x458e7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x458e4e` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 42 | `0x458e53` | **INT_AND** | `(unique, 0x1000016b, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x458e53` | **INT_EQUAL** | `(unique, 0x1000016d, 1)` | `(unique, 0x1000016b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x458e55` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001f3, 4), (const, 0x19, 4)` | Integer addition |
| 45 | `0x458e55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 46 | `0x458e55` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x458e55` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x458e55` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x458e55` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x458e55` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x458e55` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x458e55` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x458e55` | **CAST** | `(unique, 0x100001f3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 54 | `0x458e55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x458e58` | **CBRANCH** | `` | `(ram, 0x458ea4, 1), (unique, 0x1000016d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x458e5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 57 | `0x458e5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x458e5d` | **CBRANCH** | `` | `(ram, 0x458ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x458e64` | **CALL** | `` | `(ram, 0x4567e0, 8), (register, 0x18, 4), (const, 0xffffff...` | Direct function call |
| 60 | `0x458e64` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x458e64` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x458e64` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x458e64` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x458e64` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x458e64` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x458e64` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x458e69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x458e6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x458e6d` | **CBRANCH** | `` | `(ram, 0x458ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x458e70` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 71 | `0x458e70` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x458e70` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x458e70` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x458e70` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x458e70` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x458e70` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x458e70` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x458e78` | **BRANCH** | `` | `(ram, 0x458ea4, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x458e7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x458e7c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 81 | `0x458e7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x458e80` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001df, 4), (const, 0x19, 4)` | Integer addition |
| 83 | `0x458e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 84 | `0x458e80` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x458e80` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x458e80` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x458e80` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x458e80` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x458e80` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x458e80` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x458e80` | **CAST** | `(unique, 0x100001df, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 92 | `0x458e80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x458e83` | **CBRANCH** | `` | `(ram, 0x458ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x458e85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x458e87` | **CBRANCH** | `` | `(ram, 0x458ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x458e8a` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 97 | `0x458e8a` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x458e8a` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x458e8a` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x458e8a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x458e8a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x458e8a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x458e8a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x458e8f` | **LOAD** | `(unique, 0x100001e7, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 105 | `0x458e8f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x458e94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x458e96` | **CBRANCH** | `` | `(ram, 0x458e9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x458e98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001eb, 4)` | Load value from memory address |
| 109 | `0x458e98` | **CAST** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x458e9c` | **LOAD** | `(unique, 0x100001ef, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 111 | `0x458e9c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 112 | `0x458e9c` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x458e9c` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x458e9c` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x458e9c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x458e9c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x458e9c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x458e9c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x458e9c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x458e9e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x458e9e` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x458e9e` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x458e9e` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x458e9e` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x458e9e` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x458e9e` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x458e9e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x458e9e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x458e9e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x458e9e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x458e9e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x458e9e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x458e9e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x458e9e` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x458ea4` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2), (ram, 0x978624, 2...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x458ea4` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4), (ram, 0x97d640, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x458ea4` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4), (ram, 0x97d644, 4...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x458ea4` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x458ea4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x458ea4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x458ea4` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x458ea4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x458ea7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 144 | `0x458ea7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x458ea8` | **CBRANCH** | `` | `(ram, 0x458e36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x458eaa` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x458eaa` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x458eaa` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x458eaa` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x458eaa` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x458eaa` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x458eaa` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x458eac` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 154 | `0x458eac` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x458eac` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x458eac` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x458eac` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x458eac` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x458eac` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x458eac` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x458eb6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540a70, 8)` | Direct function call |
| 162 | `0x458eb6` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x458eb6` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x458eb6` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x458eb6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x458eb6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x458eb6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x458eb6` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x458ebb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x458ebd` | **CBRANCH** | `` | `(ram, 0x458ecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x458ebf` | **COPY** | `(ram, 0x97d644, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x458ec9` | **BRANCH** | `` | `(ram, 0x458ee1, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x458ed0` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x97d644, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 174 | `0x458ed3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001fb, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 175 | `0x458ed3` | **CAST** | `(unique, 0x100001fb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x458ed5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 177 | `0x458ed8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 178 | `0x458ed9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 179 | `0x458ee1` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x458ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x97d640, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x458ee8` | **CBRANCH** | `` | `(ram, 0x458efb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x458eea` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x97d640, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 183 | `0x458eed` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001ff, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 184 | `0x458eed` | **CAST** | `(unique, 0x100001ff, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x458eef` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 186 | `0x458ef2` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 187 | `0x458ef3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 188 | `0x458efb` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x458efd` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 190 | `0x458efd` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x458efd` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x458efd` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x458efd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x458efd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x458efd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x458efd` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x458f07` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 198 | `0x458f07` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x458f07` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x458f07` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x458f07` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x458f07` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x458f07` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x458f07` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x458f0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x458f0e` | **CBRANCH** | `` | `(ram, 0x458f1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x458f10` | **COPY** | `(ram, 0x97d644, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x458f1a` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x458f2a` | **COPY** | `(unique, 0x100001a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x458f2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x2bd, 4)` | Direct function call |
| 211 | `0x458f2c` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x458f2c` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x458f2c` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x458f2c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x458f2c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x458f2c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x458f2c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x458f31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x458f33` | **CBRANCH** | `` | `(ram, 0x458f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x458f46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x640, 4)` | Direct function call |
| 221 | `0x458f46` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x458f46` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x458f46` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x458f46` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x458f46` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x458f46` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x458f46` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x458f4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x458f4d` | **COPY** | `(unique, 0x100001ae, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x458f52` | **CBRANCH** | `` | `(ram, 0x458f59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x458f54` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x458f54` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x458f54` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x458f54` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x458f54` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x458f54` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x458f54` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x458f54` | **COPY** | `(unique, 0x100001ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x458f59` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x458f59` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x458f59` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x458f59` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x458f59` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x458f59` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x458f59` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x458f59` | **MULTIEQUAL** | `(unique, 0x100001ac, 1)` | `(unique, 0x100001ae, 1), (unique, 0x100001ad, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x458f5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x458f60` | **CBRANCH** | `` | `(ram, 0x458f9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x458f73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x2bd, 4)` | Direct function call |
| 250 | `0x458f73` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x458f73` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x458f73` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x458f73` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x458f73` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x458f73` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x458f73` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x458f78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x458f7a` | **CBRANCH** | `` | `(ram, 0x458f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x458f8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x640, 4)` | Direct function call |
| 260 | `0x458f8c` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x458f8c` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x458f8c` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x458f8c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x458f8c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x458f8c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x458f8c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x458f91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x458f93` | **CBRANCH** | `` | `(ram, 0x458f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x458f95` | **COPY** | `(unique, 0x100001a6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x458f97` | **BRANCH** | `` | `(ram, 0x458f9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x458f99` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x458f99` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x458f99` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x458f99` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x458f99` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x458f99` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x458f99` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x458f99` | **COPY** | `(unique, 0x100001a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x458f9b` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x458f9b` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x458f9b` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x458f9b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x458f9b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x458f9b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x458f9b` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x458f9b` | **MULTIEQUAL** | `(unique, 0x100001a3, 1)` | `(unique, 0x100001a7, 1), (unique, 0x100001a6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x458fa7` | **INT_REM** | `(register, 0x8, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 288 | `0x458fb0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x26c, 4)` | Integer multiplication |
| | | | | | |
| 289 | `0x458fb6` | **INT_DIV** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned integer division |
| | | | | | |
| 290 | `0x458fbf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x26c, 4)` | Integer addition |
| | | | | | |
| 291 | `0x458fcc` | **INT_DIV** | `(unique, 0x1000017b, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned integer division |
| | | | | | |
| 292 | `0x458fd9` | **INT_LESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000016f, 4), (unique, 0x1000017b, 4)` | Unsigned integer less-than (<) |
| 293 | `0x458fd9` | **CBRANCH** | `` | `(ram, 0x4590b3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x458fe1` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x1000016f, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 295 | `0x458fe4` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001b7, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 296 | `0x458fe4` | **PTRSUB** | `(unique, 0x100001b7, 4)` | `(const, 0x0, 4), (const, 0x9788dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x458ff0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 298 | `0x458ff0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 299 | `0x458ff0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x458ff0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000016f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x458ff0` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x458ff0` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x458ff0` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x458ff0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x458ff0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x458ff0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x458ff0` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x458ff3` | **CBRANCH** | `` | `(ram, 0x4590a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x458ff9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x458ff9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x458ff9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 312 | `0x458ff9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x458ffd` | **CBRANCH** | `` | `(ram, 0x4590a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x459009` | **CBRANCH** | `` | `(ram, 0x459069, 1), (unique, 0x100001ac, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x45900b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 316 | `0x459017` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| 317 | `0x459017` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x459017` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x459017` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x459017` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x459017` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x459017` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x459017` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x459017` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x459022` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| 326 | `0x459022` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x459022` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x459022` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x459022` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x459022` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x459022` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x459022` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x459022` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x459022` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x45902e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x457410, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 336 | `0x45902e` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x45902e` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x45902e` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x45902e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x45902e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x45902e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x45902e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x459033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x459035` | **CBRANCH** | `` | `(ram, 0x459069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x459037` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x459037` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000203, 4)` | Load value from memory address |
| 347 | `0x459037` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 348 | `0x459037` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x459041` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 350 | `0x459044` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 351 | `0x459046` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x978624, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 352 | `0x459049` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0x978624, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 353 | `0x45904b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x13, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 354 | `0x45904f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 4)` | Store value to memory address |
| 355 | `0x45904f` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x45904f` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x45904f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x45904f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x45904f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x45904f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x45904f` | **PTRSUB** | `(unique, 0x100001af, 4)` | `(const, 0x0, 4), (const, 0x978628, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x45904f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001af, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x45905c` | **CBRANCH** | `` | `(ram, 0x4590a7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x45905e` | **COPY** | `(ram, 0x978624, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x459067` | **BRANCH** | `` | `(ram, 0x4590a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 366 | `0x459069` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x459069` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x459069` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x459069` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x459069` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x459069` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x459069` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x45906b` | **CBRANCH** | `` | `(ram, 0x4590a7, 1), (unique, 0x100001a3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x45906d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 375 | `0x45906d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 376 | `0x459070` | **CBRANCH** | `` | `(ram, 0x4590a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x459072` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 378 | `0x459072` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x459072` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 380 | `0x459072` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x459076` | **CBRANCH** | `` | `(ram, 0x4590a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x459078` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x45907e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0x1, 4), (const, 0x0, 4), (co...` | Direct function call |
| 384 | `0x45907e` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x45907e` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x45907e` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x45907e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x45907e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x45907e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x45907e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x45907e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x459089` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4), (register, 0x0, 4)` | Direct function call |
| 393 | `0x459089` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x459089` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x459089` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x459089` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x459089` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x459089` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x459089` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x459089` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x459089` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x459095` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x457410, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 403 | `0x459095` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x459095` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x459095` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x459095` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x459095` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x459095` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x459095` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x45909a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 411 | `0x45909c` | **CBRANCH** | `` | `(ram, 0x4590a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x45909f` | **CALL** | `` | `(ram, 0x455240, 8), (register, 0x1c, 4)` | Direct function call |
| 413 | `0x45909f` | **INDIRECT** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x45909f` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x45909f` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x45909f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x45909f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x45909f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x45909f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x4590a7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 421 | `0x4590a7` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2), (register, 0x0, 2...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x4590a7` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4), (ram, 0x97d640, 4...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x4590a7` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4), (ram, 0x97d644, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x4590a7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4590a7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x4590a7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4590a7` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 428 | `0x4590a8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x4590ad` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000207, 4), (unique, 0x1000020b, 4)` | Signed integer less-than (<) |
| 430 | `0x4590ad` | **CBRANCH** | `` | `(ram, 0x458ff0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 431 | `0x4590ad` | **CAST** | `(unique, 0x10000207, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 432 | `0x4590ad` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x4590b7` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x4590b7` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4590b7` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x4590b7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x4590b7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x4590b7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4590b7` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x4590b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 441 | `0x4590b8` | **COPY** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2)` | Direct copy/assignment of a value |
| 442 | `0x4590b8` | **COPY** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4)` | Direct copy/assignment of a value |
| 443 | `0x4590b8` | **COPY** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4)` | Direct copy/assignment of a value |
| 444 | `0x4590b8` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 445 | `0x4590b8` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 446 | `0x4590b8` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 447 | `0x4590b8` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 448 | `0x4590b8` | **COPY** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2)` | Direct copy/assignment of a value |
| 449 | `0x4590b8` | **COPY** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4)` | Direct copy/assignment of a value |
| 450 | `0x4590b8` | **COPY** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4)` | Direct copy/assignment of a value |
| 451 | `0x4590b8` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 452 | `0x4590b8` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 453 | `0x4590b8` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 454 | `0x4590b8` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 455 | `0x4590b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_DIV** | Unsigned integer division |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |