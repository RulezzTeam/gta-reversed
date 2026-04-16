# P-code Listing: `FUN_005dd100`

> **Function:** `FUN_005dd100` | **Entry:** `0x5dd100` | **Total ops:** 137

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074ca90` | `0x74ca90` | — | [method.md](../FUN_0074ca90_0x74ca90/method.md) | No |
| `FUN_0074c760` | `0x74c760` | — | [method.md](../FUN_0074c760_0x74c760/method.md) | No |
| `FUN_0074c6c0` | `0x74c6c0` | — | [method.md](../FUN_0074c6c0_0x74c6c0/method.md) | No |
| `FUN_0074c800` | `0x74c800` | — | [method.md](../FUN_0074c800_0x74c800/method.md) | No |
| `FUN_00749d40` | `0x749d40` | — | [method.md](../FUN_00749d40_0x749d40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd108` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x5dd108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5dd108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5dd10b` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x5dd10b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5dd10b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 6 | `0x5dd10b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5dd10b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5dd10f` | **CBRANCH** | `` | `(ram, 0x5dd1d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5dd115` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x5dd115` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5dd115` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5dd11a` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x5dd11a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5dd11a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5dd11e` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 16 | `0x5dd11e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5dd11e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5dd12d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74ca90, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 19 | `0x5dd134` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 20 | `0x5dd134` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5dd134` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5dd137` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 23 | `0x5dd137` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5dd137` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5dd13a` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 26 | `0x5dd13a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5dd13a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5dd141` | **INT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x5dd144` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x5dd144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5dd144` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5dd147` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x5dd147` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5dd147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5dd14f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000ad, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 36 | `0x5dd14f` | **COPY** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 37 | `0x5dd14f` | **COPY** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5dd152` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x5dd152` | **CBRANCH** | `` | `(ram, 0x5dd154, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5dd152` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x5dd152` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0x5dd152` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 43 | `0x5dd152` | **BRANCH** | `` | `(ram, 0x5dd152, 1)` | Unconditional jump to target address |
| 44 | `0x5dd152` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5dd152` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5dd152` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010f, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5dd152` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5dd152` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5dd152` | **COPY** | `(unique, 0x100000f3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 50 | `0x5dd152` | **COPY** | `(unique, 0x10000113, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5dd15a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x5dd15a` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 53 | `0x5dd15a` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5dd15d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x5dd15d` | **CBRANCH** | `` | `(ram, 0x5dd15f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5dd15d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 57 | `0x5dd15d` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000015b, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x5dd15d` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x10000163, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x5dd15d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000016b, 4)` | Load value from memory address |
| 60 | `0x5dd15d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016f, 4), (unique, 0x12...` | Store value to memory address |
| 61 | `0x5dd15d` | **BRANCH** | `` | `(ram, 0x5dd15d, 1)` | Unconditional jump to target address |
| 62 | `0x5dd15d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5dd15d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5dd15d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000107, 4), (unique, 0x1000010b, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5dd15d` | **COPY** | `(unique, 0x100000eb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 66 | `0x5dd15d` | **COPY** | `(unique, 0x1000010b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 67 | `0x5dd15d` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 68 | `0x5dd15d` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| 69 | `0x5dd15d` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 70 | `0x5dd15d` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| 71 | `0x5dd15d` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 72 | `0x5dd15d` | **CAST** | `(unique, 0x1000016f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5dd167` | **INT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 74 | `0x5dd169` | **COPY** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 75 | `0x5dd169` | **COPY** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5dd16b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x5dd16b` | **CBRANCH** | `` | `(ram, 0x5dd16d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5dd16b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 79 | `0x5dd16b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 80 | `0x5dd16b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 81 | `0x5dd16b` | **BRANCH** | `` | `(ram, 0x5dd16b, 1)` | Unconditional jump to target address |
| 82 | `0x5dd16b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000055, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5dd16b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5dd16b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ff, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5dd16b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5dd16b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5dd16b` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 88 | `0x5dd16b` | **COPY** | `(unique, 0x10000103, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5dd16d` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 90 | `0x5dd16d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5dd16d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5dd170` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 93 | `0x5dd170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5dd170` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5dd173` | **INT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x5dd17d` | **COPY** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 97 | `0x5dd17d` | **COPY** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5dd181` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x5dd181` | **CBRANCH** | `` | `(ram, 0x5dd183, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5dd181` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 101 | `0x5dd181` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 102 | `0x5dd181` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 103 | `0x5dd181` | **BRANCH** | `` | `(ram, 0x5dd181, 1)` | Unconditional jump to target address |
| 104 | `0x5dd181` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000b1, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5dd181` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000db, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5dd181` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5dd181` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5dd181` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5dd181` | **COPY** | `(unique, 0x100000db, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 110 | `0x5dd181` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x5dd185` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 112 | `0x5dd185` | **CBRANCH** | `` | `(ram, 0x5dd1b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5dd18b` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000147, 4), (unique, 0x1000014b, 4)` | Integer subtraction |
| 114 | `0x5dd18b` | **CAST** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 115 | `0x5dd18b` | **CAST** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5dd191` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5dd191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x5dd193` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74c760, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| | | | | | |
| 119 | `0x5dd199` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x1000014f, 4)` | Integer addition |
| 120 | `0x5dd199` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5dd19e` | **CALL** | `` | `(ram, 0x74c6c0, 8), (register, 0x0, 4), (unique, 0x6c00, ...` | Direct function call |
| | | | | | |
| 122 | `0x5dd1aa` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x5dd1ad` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 124 | `0x5dd1ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x5dd1b2` | **CBRANCH** | `` | `(ram, 0x5dd191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5dd1b5` | **CALL** | `` | `(ram, 0x74c800, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 127 | `0x5dd1ba` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 128 | `0x5dd1ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x5dd1ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5dd1c4` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 131 | `0x5dd1c8` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 132 | `0x5dd1c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 133 | `0x5dd1c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5dd1cb` | **CALL** | `` | `(ram, 0x749d40, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 135 | `0x5dd1d8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x5dd1dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |