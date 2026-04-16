# P-code Listing: `thunk_FUN_015668b0`

> **Function:** `thunk_FUN_015668b0` | **Entry:** `0x43c190` | **Total ops:** 765

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0043ac40` | `0x43ac40` | — | [method.md](../FUN_0043ac40_0x43ac40/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00541200` | `0x541200` | — | [method.md](../FUN_00541200_0x541200/method.md) | No |
| `FUN_005411d0` | `0x5411d0` | — | [method.md](../FUN_005411d0_0x5411d0/method.md) | No |
| `FUN_0069dd30` | `0x69dd30` | — | [method.md](../FUN_0069dd30_0x69dd30/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f1e0` | `0x69f1e0` | — | [method.md](../FUN_0069f1e0_0x69f1e0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `thunk_FUN_01561cc0` | `0x43a810` | — | [method.md](../thunk_FUN_01561cc0_0x43a810/method.md) | No |
| `FUN_0069f0b0` | `0x69f0b0` | — | [method.md](../FUN_0069f0b0_0x69f0b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined2 * | undefined2 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15668b3` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x15668b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x15668b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x15668b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x15668b8` | **CBRANCH** | `` | `(ram, 0x1566d39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x15668be` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x15668be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x15668be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x15668c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x15668c3` | **CBRANCH** | `` | `(ram, 0x1566d39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x15668d1` | **INT_XOR** | `(register, 0xc, 4)` | `(ram, 0x5674e7, 4), (ram, 0x1560514, 4)` | Bitwise exclusive OR |
| | | | | | |
| 11 | `0x15668d8` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 12 | `0x15668d8` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 13 | `0x15668db` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43ac40, 8), (register, 0xc, 4)` | Direct function call |
| 14 | `0x15668db` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x15668db` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x15668db` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x15668db` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x15668db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x15668db` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x15668db` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x15668db` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x15668db` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x15668db` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x15668e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x15668e2` | **CBRANCH** | `` | `(ram, 0x1566d39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x15668e8` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x15668e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x15668e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x15668f0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 30 | `0x15668f9` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 31 | `0x15668f9` | **CBRANCH** | `` | `(ram, 0x1566c6a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x15668ff` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x15668ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x15668ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 35 | `0x15668ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1566903` | **CBRANCH** | `` | `(ram, 0x1566948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1566905` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 38 | `0x1566905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x1566905` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x1566908` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 41 | `0x1566910` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x1566910` | **CBRANCH** | `` | `(ram, 0x1566c6a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1566918` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 44 | `0x1566918` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1566918` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1566918` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1566918` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1566918` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1566918` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1566918` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1566918` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1566918` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1566918` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x1566922` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x541200, 8)` | Direct function call |
| 55 | `0x1566922` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1566922` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1566922` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1566922` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1566922` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1566922` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1566922` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1566922` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1566922` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1566922` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x1566927` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x1566929` | **CBRANCH** | `` | `(ram, 0x1566c6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x1566931` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 68 | `0x1566931` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1566931` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1566931` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1566931` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1566931` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1566931` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1566931` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1566931` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1566931` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1566931` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x156693b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5411d0, 8)` | Direct function call |
| 79 | `0x156693b` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x156693b` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x156693b` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x156693b` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156693b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x156693b` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x156693b` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x156693b` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x156693b` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x156693b` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x1566940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x1566942` | **CBRANCH** | `` | `(ram, 0x1566c6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x1566948` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 92 | `0x1566948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x1566948` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1566948` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1566948` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1566948` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1566948` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1566948` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1566948` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1566948` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1566948` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1566948` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1566948` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x1566951` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 105 | `0x1566958` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 106 | `0x1566958` | **CBRANCH** | `` | `(ram, 0x1566d0f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x156695e` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x156695e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x156695e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x1566961` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x1566964` | **CBRANCH** | `` | `(ram, 0x1566973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x1566966` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x1566969` | **CBRANCH** | `` | `(ram, 0x1566973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x156696b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x156696d` | **CBRANCH** | `` | `(ram, 0x1566d0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x156697b` | **INT_XOR** | `(register, 0x1c, 4)` | `(ram, 0x69bb41, 4), (ram, 0x1560518, 4)` | Bitwise exclusive OR |
| | | | | | |
| 117 | `0x1566982` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 118 | `0x1566982` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 119 | `0x1566985` | **CALL** | `` | `(ram, 0x53fb70, 8), (register, 0x1c, 4)` | Direct function call |
| 120 | `0x1566985` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1566985` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1566985` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1566985` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1566985` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1566985` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1566985` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1566985` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1566985` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1566985` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x156698f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x541200, 8)` | Direct function call |
| 131 | `0x156698f` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x156698f` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x156698f` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x156698f` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x156698f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x156698f` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x156698f` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x156698f` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x156698f` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x156698f` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x1566994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x1566996` | **CBRANCH** | `` | `(ram, 0x1566ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x156699c` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x156699c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x156699c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x15669a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 147 | `0x15669a2` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002a1, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 148 | `0x15669a2` | **PTRSUB** | `(unique, 0x100001eb, 4)` | `(const, 0x0, 4), (const, 0x96957a, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x15669a2` | **INT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 150 | `0x15669a2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001eb, 4), (unique, 0x1000020f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 151 | `0x15669a2` | **CAST** | `(unique, 0x100002a1, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x15669ab` | **CBRANCH** | `` | `(ram, 0x1566ac7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x15669b1` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 154 | `0x15669b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x15669b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x15669b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x15669b6` | **CBRANCH** | `` | `(ram, 0x1566a13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x15669b8` | **CALL** | `` | `(ram, 0x69dd30, 8)` | Direct function call |
| 159 | `0x15669b8` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x15669b8` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x15669b8` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x15669b8` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x15669b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x15669b8` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x15669b8` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x15669b8` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x15669b8` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x15669b8` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x15669bd` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x15669bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x15669bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x15669c3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer multiplication |
| 173 | `0x15669c3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001df, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 174 | `0x15669c3` | **PTRSUB** | `(unique, 0x100001df, 4)` | `(const, 0x0, 4), (const, 0x969570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x15669ca` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x15669d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 177 | `0x15669d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x15669d0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x15669d0` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x15669d0` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x15669d0` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x15669d0` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x15669d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x15669d0` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x15669d0` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x15669d0` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x15669d0` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x15669d0` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x15669d2` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x15669d3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 191 | `0x15669d3` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x15669d3` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x15669d3` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x15669d3` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x15669d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x15669d3` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x15669d3` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x15669d3` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x15669d3` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x15669d3` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x15669d5` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x15669d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x15669d8` | **CBRANCH** | `` | `(ram, 0x15669d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x15669df` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xb7166f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x15669e0` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x100002ab, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x15669e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x15669e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x15669e0` | **CAST** | `(unique, 0x100002ab, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 209 | `0x15669e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x15669e3` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002b3, 4), (const, 0x1, 4)` | Integer addition |
| 211 | `0x15669e3` | **CAST** | `(unique, 0x100002b3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 212 | `0x15669e3` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x15669e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x15669e6` | **CBRANCH** | `` | `(ram, 0x15669e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x1566a02` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x4e, 2)` | Store value to memory address |
| 216 | `0x1566a02` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1566a02` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1566a02` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1566a02` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1566a02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1566a02` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1566a02` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1566a02` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1566a02` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1566a02` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x1566a05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000020b, 4), (const, 0xfa...` | Direct function call |
| 227 | `0x1566a05` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1566a05` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1566a05` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1566a05` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1566a05` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1566a05` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1566a05` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1566a05` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1566a05` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1566a05` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1566a05` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x1566a0b` | **CALL** | `` | `(ram, 0x69f1e0, 8), (register, 0x0, 4)` | Direct function call |
| 239 | `0x1566a0b` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1566a0b` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1566a0b` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1566a0b` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1566a0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1566a0b` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1566a0b` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1566a0b` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1566a0b` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1566a0b` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x1566a13` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 250 | `0x1566a13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x1566a13` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x1566a13` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x1566a13` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x1566a13` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x1566a13` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x1566a13` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x1566a13` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x1566a13` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x1566a13` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x1566a13` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x1566a13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x1566a19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 263 | `0x1566a19` | **PTRSUB** | `(unique, 0x100001ff, 4)` | `(const, 0x0, 4), (const, 0x969584, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x1566a19` | **INT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 265 | `0x1566a19` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ff, 4), (unique, 0x10000217, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x1566a22` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100002bf, 4)` | Signed integer less-than (<) |
| 267 | `0x1566a22` | **CBRANCH** | `` | `(ram, 0x1566a57, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 268 | `0x1566a22` | **CAST** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x1566a2d` | **INT_ADD** | `(unique, 0x48500, 4)` | `(ram, 0x156051c, 4), (ram, 0x60e533, 4)` | Integer addition |
| | | | | | |
| 270 | `0x1566a34` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 271 | `0x1566a34` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 272 | `0x1566a37` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x1566a39` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x1566a3b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x1566a40` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 276 | `0x1566a43` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x1566a48` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| 278 | `0x1566a48` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1566a48` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1566a48` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1566a48` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1566a48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1566a48` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1566a48` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1566a48` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1566a48` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1566a48` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1566a48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1566a48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1566a48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1566a48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1566a48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1566a48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x48500, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x1566a52` | **CALL** | `` | `(ram, 0x5effe0, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 295 | `0x1566a52` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1566a52` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1566a52` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1566a52` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1566a52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1566a52` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1566a52` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1566a52` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1566a52` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1566a52` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x1566a57` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 306 | `0x1566a57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x1566a57` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x1566a57` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x1566a57` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x1566a57` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x1566a57` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x1566a57` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x1566a57` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x1566a57` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x1566a57` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1566a57` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1566a57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x1566a5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 319 | `0x1566a5d` | **PTRSUB** | `(unique, 0x10000203, 4)` | `(const, 0x0, 4), (const, 0x969584, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x1566a5d` | **INT_MULT** | `(unique, 0x1000021f, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 321 | `0x1566a5d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000203, 4), (unique, 0x1000021f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x1566a64` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002c7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 323 | `0x1566a64` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x1566a66` | **CBRANCH** | `` | `(ram, 0x1566a88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x1566a6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 326 | `0x1566a6a` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1566a6a` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1566a6a` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1566a6a` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1566a6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1566a6a` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1566a6a` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1566a6a` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1566a6a` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1566a6a` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x1566a70` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 337 | `0x1566a70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x1566a70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x1566a76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 340 | `0x1566a76` | **PTRSUB** | `(unique, 0x10000207, 4)` | `(const, 0x0, 4), (const, 0x969584, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x1566a76` | **INT_MULT** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 342 | `0x1566a76` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000207, 4), (unique, 0x10000227, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x1566a7d` | **INT_2COMP** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 344 | `0x1566a80` | **CALL** | `` | `(ram, 0x43a810, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 345 | `0x1566a80` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1566a80` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1566a80` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1566a80` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1566a80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1566a80` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1566a80` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1566a80` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1566a80` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1566a80` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x1566a88` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 356 | `0x1566a88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x1566a88` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1566a88` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1566a88` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x1566a88` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x1566a88` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1566a88` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1566a88` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1566a88` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1566a88` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1566a88` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1566a88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x1566a8e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 369 | `0x1566a8e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 370 | `0x1566a8e` | **PTRSUB** | `(unique, 0x100001ef, 4)` | `(const, 0x0, 4), (const, 0x96957a, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x1566a8e` | **INT_MULT** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 372 | `0x1566a8e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ef, 4), (unique, 0x1000022f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x1566a96` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 374 | `0x1566a96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 375 | `0x1566a96` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1566a96` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1566a96` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1566a96` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1566a96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1566a96` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1566a96` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1566a96` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1566a96` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1566a96` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1566a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x1566a9e` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 387 | `0x1566a9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 388 | `0x1566a9e` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1566a9e` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1566a9e` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1566a9e` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1566a9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1566a9e` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1566a9e` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1566a9e` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1566a9e` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1566a9e` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1566a9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x1566aa1` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 400 | `0x1566aa1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x1566aa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x1566aa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x1566aa6` | **CBRANCH** | `` | `(ram, 0x1566c5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x1566aba` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer multiplication |
| 405 | `0x1566aba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 406 | `0x1566aba` | **PTRSUB** | `(unique, 0x100001e3, 4)` | `(const, 0x0, 4), (const, 0x969570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x1566ac9` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 408 | `0x1566ac9` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1566ac9` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1566ac9` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1566ac9` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1566ac9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1566ac9` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1566ac9` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1566ac9` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1566ac9` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1566ac9` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x1566ae6` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 419 | `0x1566ae6` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 420 | `0x1566af1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 421 | `0x1566af1` | **COPY** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4)` | Direct copy/assignment of a value |
| 422 | `0x1566af1` | **COPY** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4)` | Direct copy/assignment of a value |
| 423 | `0x1566af1` | **COPY** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4)` | Direct copy/assignment of a value |
| 424 | `0x1566af1` | **COPY** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4)` | Direct copy/assignment of a value |
| 425 | `0x1566af1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 426 | `0x1566af1` | **COPY** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4)` | Direct copy/assignment of a value |
| 427 | `0x1566af1` | **COPY** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4)` | Direct copy/assignment of a value |
| 428 | `0x1566af1` | **COPY** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4)` | Direct copy/assignment of a value |
| 429 | `0x1566af1` | **COPY** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4)` | Direct copy/assignment of a value |
| 430 | `0x1566af1` | **COPY** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x1566c50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x6f00, 4), (const, 0xfa0, 4...` | Direct function call |
| 432 | `0x1566c50` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1566c50` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1566c50` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1566c50` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1566c50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1566c50` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1566c50` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1566c50` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1566c50` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1566c50` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x1566c56` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4)` | Direct function call |
| 443 | `0x1566c56` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1566c56` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1566c56` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1566c56` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1566c56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1566c56` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1566c56` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1566c56` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1566c56` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1566c56` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x1566c5e` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 454 | `0x1566c5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 455 | `0x1566c5e` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1566c5e` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x1566c5e` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1566c5e` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x1566c5e` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1566c5e` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x1566c5e` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1566c5e` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x1566c5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1566c5e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x1566c5e` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1566c5e` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x1566c5e` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1566c5e` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x1566c5e` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1566c5e` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x1566c5e` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1566c5e` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x1566c5e` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1566c5e` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x1566c5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x1566c65` | **BRANCH** | `` | `(ram, 0x1566d0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 477 | `0x1566c6a` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 478 | `0x1566c6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x1566c6a` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4), (ram, 0x5674e7, 4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x1566c6a` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4), (ram, 0x60e533, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x1566c6a` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4), (ram, 0x659e91, 4...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x1566c6a` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4), (ram, 0x69bb41, 4...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x1566c6a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x1566c6a` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4), (ram, 0x1560514...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x1566c6a` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4), (ram, 0x1560518...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x1566c6a` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4), (ram, 0x156051c...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x1566c6a` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4), (ram, 0x1560520...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x1566c6a` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4), (ram, 0x156052c...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x1566c6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x1566c6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 491 | `0x1566c6f` | **CBRANCH** | `` | `(ram, 0x1566ca0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x1566c71` | **CALL** | `` | `(ram, 0x69dd30, 8)` | Direct function call |
| 493 | `0x1566c71` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1566c71` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1566c71` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1566c71` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1566c71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1566c71` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1566c71` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1566c71` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1566c71` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1566c71` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x1566c76` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 504 | `0x1566c76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x1566c76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x1566c85` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer multiplication |
| 507 | `0x1566c85` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 508 | `0x1566c85` | **PTRSUB** | `(unique, 0x100001e7, 4)` | `(const, 0x0, 4), (const, 0x969570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 509 | `0x1566c92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x6f00, 4), (const, 0xfa0, 4...` | Direct function call |
| 510 | `0x1566c92` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1566c92` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1566c92` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1566c92` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1566c92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1566c92` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1566c92` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1566c92` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1566c92` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1566c92` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x1566c98` | **CALL** | `` | `(ram, 0x69f1e0, 8), (register, 0x0, 4)` | Direct function call |
| 521 | `0x1566c98` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1566c98` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1566c98` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1566c98` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1566c98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1566c98` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1566c98` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1566c98` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1566c98` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1566c98` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x1566ca0` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 532 | `0x1566ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x1566ca0` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x1566ca0` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x1566ca0` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x1566ca0` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x1566ca0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x1566ca0` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x1566ca0` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x1566ca0` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x1566ca0` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x1566ca0` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x1566ca0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x1566ca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 545 | `0x1566ca6` | **PTRSUB** | `(unique, 0x100001f3, 4)` | `(const, 0x0, 4), (const, 0x96957c, 4)` | Pointer subtraction or struct field offset access |
| 546 | `0x1566ca6` | **INT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 547 | `0x1566ca6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f3, 4), (unique, 0x10000237, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 548 | `0x1566caf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000279, 4)` | Signed integer less-than (<) |
| 549 | `0x1566caf` | **CBRANCH** | `` | `(ram, 0x1566cdf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 550 | `0x1566caf` | **CAST** | `(unique, 0x10000279, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x1566cb7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000027d, 4)` | Load value from memory address |
| 552 | `0x1566cb7` | **PTRSUB** | `(unique, 0x100001f7, 4)` | `(const, 0x0, 4), (const, 0x96957c, 4)` | Pointer subtraction or struct field offset access |
| 553 | `0x1566cb7` | **INT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 554 | `0x1566cb7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f7, 4), (unique, 0x1000023f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 555 | `0x1566cb7` | **CAST** | `(unique, 0x1000027d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x1566cca` | **INT_ADD** | `(register, 0xc, 4)` | `(ram, 0x156052c, 4), (const, 0xf7f65bea, 4)` | Integer addition |
| | | | | | |
| 557 | `0x1566cd1` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 558 | `0x1566cd1` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 559 | `0x1566cda` | **CALL** | `` | `(ram, 0x5effe0, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| 560 | `0x1566cda` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1566cda` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1566cda` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1566cda` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1566cda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1566cda` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1566cda` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1566cda` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1566cda` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1566cda` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x1566cdf` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 571 | `0x1566cdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x1566cdf` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x1566cdf` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x1566cdf` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x1566cdf` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x1566cdf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x1566cdf` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x1566cdf` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x1566cdf` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x1566cdf` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x1566cdf` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x1566cdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x1566ce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 584 | `0x1566ce5` | **PTRSUB** | `(unique, 0x100001fb, 4)` | `(const, 0x0, 4), (const, 0x96957c, 4)` | Pointer subtraction or struct field offset access |
| 585 | `0x1566ce5` | **INT_MULT** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 586 | `0x1566ce5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001fb, 4), (unique, 0x10000247, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x1566cec` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000285, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 588 | `0x1566cec` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x1566cee` | **CBRANCH** | `` | `(ram, 0x1566cff, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x1566cf0` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 591 | `0x1566cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x1566cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x1566cf4` | **INT_2COMP** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 594 | `0x1566cf7` | **CALL** | `` | `(ram, 0x43a810, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 595 | `0x1566cf7` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1566cf7` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1566cf7` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1566cf7` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1566cf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1566cf7` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1566cf7` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1566cf7` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1566cf7` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1566cf7` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x1566cff` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 606 | `0x1566cff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 607 | `0x1566cff` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1566cff` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x1566cff` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1566cff` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x1566cff` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1566cff` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x1566cff` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1566cff` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x1566cff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1566cff` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x1566cff` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1566cff` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x1566cff` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1566cff` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x1566cff` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1566cff` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x1566cff` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1566cff` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x1566cff` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1566cff` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x1566cff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x1566d0c` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 629 | `0x1566d0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 630 | `0x1566d0c` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1566d0c` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1566d0c` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1566d0c` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1566d0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1566d0c` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1566d0c` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1566d0c` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1566d0c` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1566d0c` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1566d0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x1566d0f` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4), (ram, 0x5674e7, 4...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x1566d0f` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4), (ram, 0x60e533, 4...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x1566d0f` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4), (ram, 0x659e91, 4...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x1566d0f` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4), (ram, 0x69bb41, 4...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x1566d0f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x1566d0f` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4), (ram, 0x1560514...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x1566d0f` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4), (ram, 0x1560518...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x1566d0f` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4), (ram, 0x156051c...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x1566d0f` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4), (ram, 0x1560520...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x1566d0f` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4), (ram, 0x156052c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 651 | `0x1566d14` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 652 | `0x1566d14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 653 | `0x1566d14` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1566d14` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1566d14` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1566d14` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1566d14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1566d14` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1566d14` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1566d14` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1566d14` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1566d14` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1566d14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x1566d17` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 665 | `0x1566d17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x1566d17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 667 | `0x1566d17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x1566d1c` | **CBRANCH** | `` | `(ram, 0x1566d40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x1566d1e` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 670 | `0x1566d1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 671 | `0x1566d1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x1566d26` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 673 | `0x1566d2e` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 674 | `0x1566d2e` | **CBRANCH** | `` | `(ram, 0x1566d40, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x1566d30` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 676 | `0x1566d30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 677 | `0x1566d30` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1566d30` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1566d30` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1566d30` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1566d30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1566d30` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1566d30` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x1566d30` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x1566d30` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x1566d30` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1566d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x1566d38` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 689 | `0x1566d38` | **COPY** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4)` | Direct copy/assignment of a value |
| 690 | `0x1566d38` | **COPY** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4)` | Direct copy/assignment of a value |
| 691 | `0x1566d38` | **COPY** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4)` | Direct copy/assignment of a value |
| 692 | `0x1566d38` | **COPY** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4)` | Direct copy/assignment of a value |
| 693 | `0x1566d38` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 694 | `0x1566d38` | **COPY** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4)` | Direct copy/assignment of a value |
| 695 | `0x1566d38` | **COPY** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4)` | Direct copy/assignment of a value |
| 696 | `0x1566d38` | **COPY** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4)` | Direct copy/assignment of a value |
| 697 | `0x1566d38` | **COPY** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4)` | Direct copy/assignment of a value |
| 698 | `0x1566d38` | **COPY** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x1566d39` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 700 | `0x1566d39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 701 | `0x1566d39` | **INDIRECT** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x1566d39` | **MULTIEQUAL** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4), (ram, 0x5674e7, 4), (ram, 0x5674e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x1566d39` | **INDIRECT** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x1566d39` | **MULTIEQUAL** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4), (ram, 0x60e533, 4), (ram, 0x60e533, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x1566d39` | **INDIRECT** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1566d39` | **MULTIEQUAL** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4), (ram, 0x659e91, 4), (ram, 0x659e91, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x1566d39` | **INDIRECT** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1566d39` | **MULTIEQUAL** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4), (ram, 0x69bb41, 4), (ram, 0x69bb41, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x1566d39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1566d39` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x1566d39` | **INDIRECT** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1566d39` | **MULTIEQUAL** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4), (ram, 0x1560514, 4), (ram, 0x1560514...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x1566d39` | **INDIRECT** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1566d39` | **MULTIEQUAL** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4), (ram, 0x1560518, 4), (ram, 0x1560518...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x1566d39` | **INDIRECT** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1566d39` | **MULTIEQUAL** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4), (ram, 0x156051c, 4), (ram, 0x156051c...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x1566d39` | **INDIRECT** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1566d39` | **MULTIEQUAL** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4), (ram, 0x1560520, 4), (ram, 0x1560520...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x1566d39` | **INDIRECT** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1566d39` | **MULTIEQUAL** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4), (ram, 0x156052c, 4), (ram, 0x156052c...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x1566d39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x1566d40` | **COPY** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4)` | Direct copy/assignment of a value |
| 723 | `0x1566d40` | **COPY** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4)` | Direct copy/assignment of a value |
| 724 | `0x1566d40` | **COPY** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4)` | Direct copy/assignment of a value |
| 725 | `0x1566d40` | **COPY** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4)` | Direct copy/assignment of a value |
| 726 | `0x1566d40` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 727 | `0x1566d40` | **COPY** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4)` | Direct copy/assignment of a value |
| 728 | `0x1566d40` | **COPY** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4)` | Direct copy/assignment of a value |
| 729 | `0x1566d40` | **COPY** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4)` | Direct copy/assignment of a value |
| 730 | `0x1566d40` | **COPY** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4)` | Direct copy/assignment of a value |
| 731 | `0x1566d40` | **COPY** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 732 | `0x1566d41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 733 | `0x1566d41` | **COPY** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4)` | Direct copy/assignment of a value |
| 734 | `0x1566d41` | **COPY** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4)` | Direct copy/assignment of a value |
| 735 | `0x1566d41` | **COPY** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4)` | Direct copy/assignment of a value |
| 736 | `0x1566d41` | **COPY** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4)` | Direct copy/assignment of a value |
| 737 | `0x1566d41` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 738 | `0x1566d41` | **COPY** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4)` | Direct copy/assignment of a value |
| 739 | `0x1566d41` | **COPY** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4)` | Direct copy/assignment of a value |
| 740 | `0x1566d41` | **COPY** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4)` | Direct copy/assignment of a value |
| 741 | `0x1566d41` | **COPY** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4)` | Direct copy/assignment of a value |
| 742 | `0x1566d41` | **COPY** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4)` | Direct copy/assignment of a value |
| 743 | `0x1566d41` | **COPY** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4)` | Direct copy/assignment of a value |
| 744 | `0x1566d41` | **COPY** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4)` | Direct copy/assignment of a value |
| 745 | `0x1566d41` | **COPY** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4)` | Direct copy/assignment of a value |
| 746 | `0x1566d41` | **COPY** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4)` | Direct copy/assignment of a value |
| 747 | `0x1566d41` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 748 | `0x1566d41` | **COPY** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4)` | Direct copy/assignment of a value |
| 749 | `0x1566d41` | **COPY** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4)` | Direct copy/assignment of a value |
| 750 | `0x1566d41` | **COPY** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4)` | Direct copy/assignment of a value |
| 751 | `0x1566d41` | **COPY** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4)` | Direct copy/assignment of a value |
| 752 | `0x1566d41` | **COPY** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4)` | Direct copy/assignment of a value |
| 753 | `0x1566d41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 754 | `0x1566d41` | **COPY** | `(ram, 0x5674e7, 4)` | `(ram, 0x5674e7, 4)` | Direct copy/assignment of a value |
| 755 | `0x1566d41` | **COPY** | `(ram, 0x60e533, 4)` | `(ram, 0x60e533, 4)` | Direct copy/assignment of a value |
| 756 | `0x1566d41` | **COPY** | `(ram, 0x659e91, 4)` | `(ram, 0x659e91, 4)` | Direct copy/assignment of a value |
| 757 | `0x1566d41` | **COPY** | `(ram, 0x69bb41, 4)` | `(ram, 0x69bb41, 4)` | Direct copy/assignment of a value |
| 758 | `0x1566d41` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 759 | `0x1566d41` | **COPY** | `(ram, 0x1560514, 4)` | `(ram, 0x1560514, 4)` | Direct copy/assignment of a value |
| 760 | `0x1566d41` | **COPY** | `(ram, 0x1560518, 4)` | `(ram, 0x1560518, 4)` | Direct copy/assignment of a value |
| 761 | `0x1566d41` | **COPY** | `(ram, 0x156051c, 4)` | `(ram, 0x156051c, 4)` | Direct copy/assignment of a value |
| 762 | `0x1566d41` | **COPY** | `(ram, 0x1560520, 4)` | `(ram, 0x1560520, 4)` | Direct copy/assignment of a value |
| 763 | `0x1566d41` | **COPY** | `(ram, 0x156052c, 4)` | `(ram, 0x156052c, 4)` | Direct copy/assignment of a value |
| 764 | `0x1566d41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |