# P-code Listing: `FUN_0073db40`

> **Function:** `FUN_0073db40` | **Entry:** `0x73db40` | **Total ops:** 413

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `0x5e3b60` | — | [method.md](../FUN_005e3b60_0x5e3b60/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_0073a280` | `0x73a280` | — | [method.md](../FUN_0073a280_0x73a280/method.md) | No |
| `FUN_004e69f0` | `0x4e69f0` | — | [method.md](../FUN_004e69f0_0x4e69f0/method.md) | No |
| `FUN_0073a2b0` | `0x73a2b0` | — | [method.md](../FUN_0073a2b0_0x73a2b0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_00685700` | `0x685700` | — | [method.md](../FUN_00685700_0x685700/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_00743d70` | `0x743d70` | — | [method.md](../FUN_00743d70_0x743d70/method.md) | No |
| `FUN_0073aeb0` | `0x73aeb0` | — | [method.md](../FUN_0073aeb0_0x73aeb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| ushort | ushort | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73db4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x73db4e` | **CBRANCH** | `` | `(ram, 0x73db60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x73db50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x73db55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e3b60, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x73db55` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x73db55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x73db55` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x73db5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x73db5e` | **BRANCH** | `` | `(ram, 0x73db65, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x73db60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x73db62` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x73db65` | **CALL** | `(unique, 0x10000289, 4)` | `(ram, 0x743c60, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 12 | `0x73db65` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73db65` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x73db65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x73db65` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x73db65` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x73db65` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x73db65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x73db65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x73db65` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x73db6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x73db6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x73db78` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 24 | `0x73db7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x73db7f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x73db7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x73db7f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x73db7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x73db82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x73db82` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x73db82` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x73db82` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x73db82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x73db85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x73db87` | **CBRANCH** | `` | `(ram, 0x73db96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x73db89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 37 | `0x73db89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x73db8c` | **CBRANCH** | `` | `(ram, 0x73db96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x73db8e` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 40 | `0x73db8e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73db8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73db8e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x73db93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x73db93` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x73db93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x73db93` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x73db93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x73db96` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x73db96` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x73db96` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x73db9a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x73db9a` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 53 | `0x73db9a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 54 | `0x73db9a` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x73db9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x73db9f` | **CBRANCH** | `` | `(ram, 0x73dc3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x73dba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x73dba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x73dbaa` | **CBRANCH** | `` | `(ram, 0x73dbb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x73dbac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x73dbaf` | **CBRANCH** | `` | `(ram, 0x73dc3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x73dbb5` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 63 | `0x73dbb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x73dbb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x73dbbb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 66 | `0x73dbbe` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x73dbc6` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x73a280, 8), (register, 0x0, 4)` | Direct function call |
| 68 | `0x73dbc6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73dbc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x73dbc6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x73dbce` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 72 | `0x73dbce` | **CBRANCH** | `` | `(ram, 0x73dbf9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x73dbd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x73dbd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x73dbd3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 76 | `0x73dbd6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 77 | `0x73dbd9` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb78, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 78 | `0x73dbdf` | **CBRANCH** | `` | `(ram, 0x73dbf9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x73dbe1` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 80 | `0x73dbe7` | **CBRANCH** | `` | `(ram, 0x73dbf9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x73dbf4` | **CALL** | `` | `(ram, 0x4e69f0, 8), (const, 0x92, 4)` | Direct function call |
| 82 | `0x73dbf4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x73dbf4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x73dbf4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x73dbf9` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 86 | `0x73dbf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x73dbf9` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x73dbf9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x73dbf9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x73dbf9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x73dbff` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 92 | `0x73dc02` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x73dc0a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x73a2b0, 8), (register, 0x0, 4)` | Direct function call |
| 94 | `0x73dc0a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x73dc0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x73dc0a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x73dc12` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 98 | `0x73dc12` | **CBRANCH** | `` | `(ram, 0x73dc3d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x73dc14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x73dc14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x73dc17` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 102 | `0x73dc1a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 103 | `0x73dc1d` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb78, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 104 | `0x73dc23` | **CBRANCH** | `` | `(ram, 0x73dc3d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x73dc25` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 106 | `0x73dc2b` | **CBRANCH** | `` | `(ram, 0x73dc3d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x73dc38` | **CALL** | `` | `(ram, 0x4e69f0, 8), (const, 0x93, 4)` | Direct function call |
| 108 | `0x73dc38` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73dc38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73dc38` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x73dc3d` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x73dc3d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x73dc3d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x73dc42` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x73dc42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x73dc45` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100002e5, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 117 | `0x73dc45` | **CBRANCH** | `` | `(ram, 0x73db96, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x73dc45` | **CAST** | `(unique, 0x100002e5, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x73dc4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 120 | `0x73dc4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x73dc4e` | **CBRANCH** | `` | `(ram, 0x73dc63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x73dc50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x73dc50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x73dc50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x73dc53` | **CBRANCH** | `` | `(ram, 0x73dc63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x73dc56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 127 | `0x73dc56` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x73dc56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x73dc56` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x73dc56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x73dc60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 132 | `0x73dc60` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 133 | `0x73dc60` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 134 | `0x73dc60` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x73dc64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x73dc64` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73dc64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73dc64` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73dc64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x73dc6a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 141 | `0x73dc6a` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 142 | `0x73dc6a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 143 | `0x73dc6a` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x73dc6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x73dc6f` | **CBRANCH** | `` | `(ram, 0x73de9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x73dc75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x73dc78` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Signed integer less-than (<) |
| 148 | `0x73dc78` | **CBRANCH** | `` | `(ram, 0x73de9c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x73dc7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x73dc7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x73dc81` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000028d, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x73dc81` | **CAST** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x73dc84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x73dc84` | **INT_AND** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 155 | `0x73dc8c` | **CBRANCH** | `` | `(ram, 0x73de09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x73dc92` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 157 | `0x73dc99` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 158 | `0x73dc9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022f, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x73dc9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x73dc9f` | **PTRSUB** | `(unique, 0x1000022f, 4)` | `(const, 0x0, 4), (const, 0xb7cee5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x73dca5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x73dca7` | **CBRANCH** | `` | `(ram, 0x73dcb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x73dcab` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 164 | `0x73dcab` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x73dcab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x73dcab` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x73dcb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x73dcb2` | **CBRANCH** | `` | `(ram, 0x73de09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x73dcb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x73dcb8` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x73dcb8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x73dcb8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x73dcb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x73dcbb` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 175 | `0x73dcbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x73dcbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x73dcbe` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000295, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 178 | `0x73dcbe` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x73dcc1` | **INT_AND** | `(unique, 0x100001f6, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 180 | `0x73dcc3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100001f6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x73dcc5` | **INT_2COMP** | `(unique, 0x1000010f, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 182 | `0x73dcc7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x1000010f, 1), (const, 0xe2, 1)` | Bitwise AND |
| | | | | | |
| 183 | `0x73dcce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x0, 1)` | Direct function call |
| 184 | `0x73dcce` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x73dcce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x73dcce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x73dcd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x73dcda` | **CBRANCH** | `` | `(ram, 0x73dcf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x73dcde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x685700, 8)` | Direct function call |
| 190 | `0x73dcde` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x73dcde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x73dcde` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x73dce3` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 194 | `0x73dce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x73dce3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x73dce8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 197 | `0x73dce8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x73dce8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x73dce8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x73dcf2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x73dcf2` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x73dcf2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x73dcf2` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x73dcf8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 205 | `0x73dcf8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x73dcf8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x73dcf8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x73dcfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x73dd07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x73dd09` | **CBRANCH** | `` | `(ram, 0x73dded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x73dd0f` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 212 | `0x73dd0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x73dd0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x73dd15` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 215 | `0x73dd18` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x73dd20` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x73a280, 8), (register, 0x0, 4)` | Direct function call |
| 217 | `0x73dd20` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x73dd20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x73dd20` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x73dd2c` | **INT2FLOAT** | `(unique, 0x10000157, 4)` | `(unique, 0x10000227, 4)` | P-code operation |
| 221 | `0x73dd2c` | **INT_ZEXT** | `(unique, 0x10000227, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 222 | `0x73dd30` | **FLOAT_MULT** | `(unique, 0x1000013f, 4)` | `(unique, 0x10000157, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x73dd36` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| 224 | `0x73dd36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x73dd36` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013f, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 226 | `0x73dd36` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000013f, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 227 | `0x73dd36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x73dd3b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x73dd3e` | **CBRANCH** | `` | `(ram, 0x73dd63, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x73dd40` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(register, 0xc, 4), (const, 0x28, 4)` | Integer addition |
| 231 | `0x73dd40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x73dd40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x73dd43` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| 234 | `0x73dd43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x73dd43` | **FLOAT_SUB** | `(unique, 0x10000147, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 236 | `0x73dd43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x73dd46` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000147, 4), (unique, 0x1000013f, 4)` | Floating-point less-than |
| | | | | | |
| 238 | `0x73dd4f` | **CBRANCH** | `` | `(ram, 0x73dd65, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x73dd5c` | **CALL** | `` | `(ram, 0x4e69f0, 8), (const, 0x92, 4)` | Direct function call |
| 240 | `0x73dd5c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x73dd5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x73dd5c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x73dd61` | **BRANCH** | `` | `(ram, 0x73dd65, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x73dd65` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 245 | `0x73dd65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x73dd65` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x73dd65` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x73dd65` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x73dd65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x73dd6b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 251 | `0x73dd6e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 252 | `0x73dd77` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x73a2b0, 8), (register, 0x8, 4)` | Direct function call |
| 253 | `0x73dd77` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x73dd77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x73dd77` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x73dd83` | **INT2FLOAT** | `(unique, 0x10000187, 4)` | `(unique, 0x1000022b, 4)` | P-code operation |
| 257 | `0x73dd83` | **INT_ZEXT** | `(unique, 0x1000022b, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 258 | `0x73dd87` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000187, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 259 | `0x73dd8d` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| 260 | `0x73dd8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x73dd8d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000016f, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 262 | `0x73dd8d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000016f, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 263 | `0x73dd8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x73dd92` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x73dd95` | **CBRANCH** | `` | `(ram, 0x73ddba, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x73dd97` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(register, 0xc, 4), (const, 0x28, 4)` | Integer addition |
| 267 | `0x73dd97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x73dd97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x73dd9a` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| 270 | `0x73dd9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x73dd9a` | **FLOAT_SUB** | `(unique, 0x10000177, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 272 | `0x73dd9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x73dd9d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000177, 4), (unique, 0x1000016f, 4)` | Floating-point less-than |
| | | | | | |
| 274 | `0x73dda6` | **CBRANCH** | `` | `(ram, 0x73ddbc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x73ddb3` | **CALL** | `` | `(ram, 0x4e69f0, 8), (const, 0x93, 4)` | Direct function call |
| 276 | `0x73ddb3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x73ddb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x73ddb3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x73ddb8` | **BRANCH** | `` | `(ram, 0x73ddbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x73ddbc` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x73ddbc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x73ddbc` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x73ddc2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x73ddc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x73ddc5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100002c9, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 286 | `0x73ddc5` | **CBRANCH** | `` | `(ram, 0x73de9c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x73ddc5` | **CAST** | `(unique, 0x100002c9, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x73ddcb` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 289 | `0x73ddcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x73ddcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x73ddce` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 292 | `0x73ddce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x73ddce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x73ddd1` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| 295 | `0x73ddd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x73ddd1` | **FLOAT_DIV** | `(unique, 0x1000019b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 297 | `0x73ddd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x73ddd4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000019b, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| | | | | | |
| 299 | `0x73dddf` | **CBRANCH** | `` | `(ram, 0x73de9c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x73dde5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 301 | `0x73dde5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x73dde5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73dde5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73dde5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x73dde8` | **BRANCH** | `` | `(ram, 0x73de9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x73ddef` | **CBRANCH** | `` | `(ram, 0x73de09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x73ddf6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x73ddf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x73ddf9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100002a5, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 310 | `0x73ddf9` | **CBRANCH** | `` | `(ram, 0x73de9c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x73ddf9` | **CAST** | `(unique, 0x100002a5, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x73de01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 313 | `0x73de01` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x73de01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x73de01` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x73de01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x73de04` | **BRANCH** | `` | `(ram, 0x73de9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x73de09` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x73de09` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x73de09` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x73de0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743d70, 8)` | Direct function call |
| 322 | `0x73de0b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x73de0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x73de0b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x73de10` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 326 | `0x73de10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x73de10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x73de16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x73de16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x73de19` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 331 | `0x73de1c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 332 | `0x73de25` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 333 | `0x73de27` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x73a280, 8), (register, 0x8, 4)` | Direct function call |
| 334 | `0x73de27` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x73de27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x73de27` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x73de2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x73de2f` | **CBRANCH** | `` | `(ram, 0x73de58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x73de37` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 340 | `0x73de3a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 341 | `0x73de3c` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb78, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 342 | `0x73de3e` | **CBRANCH** | `` | `(ram, 0x73de58, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x73de40` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 344 | `0x73de46` | **CBRANCH** | `` | `(ram, 0x73de58, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x73de53` | **CALL** | `` | `(ram, 0x4e69f0, 8), (const, 0x92, 4)` | Direct function call |
| 346 | `0x73de53` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x73de53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x73de53` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x73de58` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 350 | `0x73de58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 351 | `0x73de58` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x73de58` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x73de58` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x73de58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x73de5e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 356 | `0x73de61` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 357 | `0x73de6a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x73a2b0, 8), (register, 0x4, 4)` | Direct function call |
| 358 | `0x73de6a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x73de6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x73de6a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x73de6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 362 | `0x73de72` | **CBRANCH** | `` | `(ram, 0x73de9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x73de7a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 364 | `0x73de7d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 365 | `0x73de80` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb78, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 366 | `0x73de82` | **CBRANCH** | `` | `(ram, 0x73de9c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x73de84` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 368 | `0x73de8a` | **CBRANCH** | `` | `(ram, 0x73de9c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x73de97` | **CALL** | `` | `(ram, 0x4e69f0, 8), (const, 0x93, 4)` | Direct function call |
| 370 | `0x73de97` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x73de97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x73de97` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x73de9c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x73de9c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x73de9c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x73dea1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x73dea1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x73dea4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100002d9, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 379 | `0x73dea4` | **CBRANCH** | `` | `(ram, 0x73deb5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 380 | `0x73dea4` | **CAST** | `(unique, 0x100002d9, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x73dea9` | **CALL** | `` | `(ram, 0x73aeb0, 8), (stack, 0x4, 4)` | Direct function call |
| 382 | `0x73dea9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x73dea9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x73dea9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x73deae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 386 | `0x73deae` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x73deae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x73deae` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x73deae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x73deb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x73deb5` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x73deb5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x73deb5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x73deb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x73deb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x73deba` | **CBRANCH** | `` | `(ram, 0x73db96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x73dec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 398 | `0x73dec0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 399 | `0x73dec3` | **CBRANCH** | `` | `(ram, 0x73db96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x73dec9` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 401 | `0x73dec9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x73dec9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x73dec9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x73decf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 405 | `0x73decf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x73decf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x73decf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x73decf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x73ded9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 410 | `0x73ded9` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 411 | `0x73ded9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 412 | `0x73ded9` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **INT_SUB** | Integer subtraction |