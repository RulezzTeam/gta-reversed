# P-code Listing: `FUN_00573680`

> **Function:** `FUN_00573680` | **Entry:** `0x573680` | **Total ops:** 298

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0057cd30` | `0x57cd30` | — | [method.md](../FUN_0057cd30_0x57cd30/method.md) | No |
| `FUN_00506f70` | `0x506f70` | — | [method.md](../FUN_00506f70_0x506f70/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_00507dc0` | `0x507dc0` | — | [method.md](../FUN_00507dc0_0x507dc0/method.md) | No |
| `FUN_00573330` | `0x573330` | — | [method.md](../FUN_00573330_0x573330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573683` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 1 | `0x573683` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x573683` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x573689` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x15e, 4)` | Integer addition |
| 4 | `0x573689` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 5 | `0x573689` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x573689` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x573689` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x573689` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x573689` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x57368f` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x1aea, 4)` | Integer addition |
| 11 | `0x57368f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x57368f` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x57368f` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x57368f` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x57368f` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57368f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x573696` | **CALL** | `` | `(ram, 0x57cd30, 8)` | Direct function call |
| 18 | `0x573696` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x573696` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x573696` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x573696` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x57369b` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 23 | `0x57369b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x57369b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 25 | `0x57369b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5736a2` | **CBRANCH** | `` | `(ram, 0x5736bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5736a4` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 28 | `0x5736a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x5736a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5736aa` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 31 | `0x5736aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x5736aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5736b0` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 34 | `0x5736b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x5736b0` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5736b0` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5736b0` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5736b0` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5736b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5736b6` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 41 | `0x5736b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 42 | `0x5736b6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5736b6` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5736b6` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5736b6` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5736b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5736bc` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5736bc` | **MULTIEQUAL** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5736bc` | **MULTIEQUAL** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5736bc` | **MULTIEQUAL** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5736c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x5736c2` | **CBRANCH** | `` | `(ram, 0x5736d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5736c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xfe, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x5736c6` | **CBRANCH** | `` | `(ram, 0x5736d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5736c8` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 56 | `0x5736c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x5736c8` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5736c8` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5736c8` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5736c8` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5736c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5736cf` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 63 | `0x5736cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 1)` | Store value to memory address |
| 64 | `0x5736cf` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5736cf` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5736cf` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5736cf` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5736cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5736d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xfe, 1)` | Integer equality comparison (==) |
| 70 | `0x5736d5` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5736d5` | **MULTIEQUAL** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5736d5` | **MULTIEQUAL** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5736d5` | **MULTIEQUAL** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x5736d7` | **CBRANCH** | `` | `(ram, 0x573758, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5736d9` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 76 | `0x5736d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x5736d9` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5736d9` | **MULTIEQUAL** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5736d9` | **MULTIEQUAL** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5736d9` | **MULTIEQUAL** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5736d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5736df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x5736e1` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 84 | `0x5736e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x5736e1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 86 | `0x5736e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5736ea` | **CBRANCH** | `` | `(ram, 0x5736fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5736ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x5736ed` | **CBRANCH** | `` | `(ram, 0x573743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5736ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x5736f2` | **CBRANCH** | `` | `(ram, 0x57372e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x5736f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x5736f7` | **CBRANCH** | `` | `(ram, 0x573719, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5736fb` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 95 | `0x573701` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x573707` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x573707` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x573707` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000109, 1)` | Sign-extend integer to a larger bit-width |
| 99 | `0x573707` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0x8ce011, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x573707` | **CAST** | `(unique, 0x10000109, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x57370e` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 102 | `0x57370e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 103 | `0x57370e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x57370e` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x57370e` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x57370e` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x57370e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x573711` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x573711` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x573711` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0x8ce010, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x573717` | **BRANCH** | `` | `(ram, 0x57377d, 1)` | Unconditional jump to target address |
| 112 | `0x573717` | **COPY** | `(unique, 0x100000c3, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x57371f` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 114 | `0x57371f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 115 | `0x57371f` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x57371f` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x57371f` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57371f` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57371f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x57372c` | **BRANCH** | `` | `(ram, 0x57377d, 1)` | Unconditional jump to target address |
| 121 | `0x57372c` | **COPY** | `(unique, 0x100000c4, 1)` | `(ram, 0x8cfef6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x573734` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 123 | `0x573734` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 124 | `0x573734` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x573734` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x573734` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x573734` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x573734` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x573741` | **BRANCH** | `` | `(ram, 0x57377d, 1)` | Unconditional jump to target address |
| 130 | `0x573741` | **COPY** | `(unique, 0x100000c1, 1)` | `(ram, 0x8cfd32, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x573749` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 132 | `0x573749` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x573749` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x573749` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x573749` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x573749` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x573749` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x573756` | **BRANCH** | `` | `(ram, 0x57377d, 1)` | Unconditional jump to target address |
| 139 | `0x573756` | **COPY** | `(unique, 0x100000c2, 1)` | `(ram, 0x8ce0f2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x573758` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x57375a` | **CBRANCH** | `` | `(ram, 0x573783, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x57375c` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 143 | `0x57375c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x57375c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 145 | `0x57375c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x573763` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 147 | `0x573763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x573763` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x573766` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 150 | `0x57376f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 151 | `0x57376f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 152 | `0x57376f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 153 | `0x57376f` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0x8ce01c, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x57376f` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 155 | `0x573776` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 156 | `0x573776` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x573776` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x573776` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x573776` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x573776` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x573776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x57377d` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 163 | `0x57377d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 164 | `0x57377d` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100000c3, 1), (unique, 0x100000c4, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x57377d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x57377d` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x57377d` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57377d` | **MULTIEQUAL** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x57377d` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57377d` | **MULTIEQUAL** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x57377d` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x57377d` | **MULTIEQUAL** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x57377d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x573783` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 175 | `0x573783` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x573783` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 177 | `0x573783` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x573783` | **MULTIEQUAL** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x573783` | **MULTIEQUAL** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x573783` | **MULTIEQUAL** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x573783` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x57378a` | **CBRANCH** | `` | `(ram, 0x573793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x57378c` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 184 | `0x57378c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 4)` | Store value to memory address |
| 185 | `0x57378c` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57378c` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x57378c` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x57378c` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x57378c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x573793` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(register, 0x4, 4), (const, 0x15e, 4)` | Integer addition |
| 191 | `0x573793` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x573793` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 193 | `0x573793` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x573793` | **MULTIEQUAL** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x573793` | **MULTIEQUAL** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x573793` | **MULTIEQUAL** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x573793` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x57379a` | **CBRANCH** | `` | `(ram, 0x5737bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x5737a5` | **CALL** | `` | `(ram, 0x506f70, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 200 | `0x5737a5` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5737a5` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5737a5` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5737a5` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x5737b8` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| 205 | `0x5737b8` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5737b8` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5737b8` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5737b8` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x5737bd` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 210 | `0x5737bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 211 | `0x5737bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 212 | `0x5737bd` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5737bd` | **MULTIEQUAL** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5737bd` | **MULTIEQUAL** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5737bd` | **MULTIEQUAL** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5737bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x5737c4` | **CBRANCH** | `` | `(ram, 0x5737d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x5737c8` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 219 | `0x5737c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x5737c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x5737d3` | **CALL** | `` | `(ram, 0x507dc0, 8), (unique, 0x17000, 1), (const, 0x0, 4)` | Direct function call |
| 222 | `0x5737d3` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5737d3` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5737d3` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5737d3` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x5737d8` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Integer addition |
| 227 | `0x5737d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x5737d8` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5737d8` | **MULTIEQUAL** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5737d8` | **MULTIEQUAL** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5737d8` | **MULTIEQUAL** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5737d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5737de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x5737e0` | **CBRANCH** | `` | `(ram, 0x573830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x5737e2` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 236 | `0x5737e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x5737e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x5737e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x5737ec` | **CBRANCH** | `` | `(ram, 0x57381e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5737ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x5737f1` | **CBRANCH** | `` | `(ram, 0x573803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x5737f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x5737f6` | **CBRANCH** | `` | `(ram, 0x573830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x5737f8` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 245 | `0x5737f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 1)` | Store value to memory address |
| 246 | `0x5737f8` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5737f8` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5737f8` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5737f8` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5737f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x573800` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 252 | `0x573800` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 253 | `0x573800` | **COPY** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1)` | Direct copy/assignment of a value |
| 254 | `0x573800` | **COPY** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1)` | Direct copy/assignment of a value |
| 255 | `0x573800` | **COPY** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x573803` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(register, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 257 | `0x573803` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x573803` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x573811` | **CALL** | `` | `(ram, 0x573330, 8)` | Direct function call |
| 260 | `0x573811` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(unique, 0x17000, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x573811` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x573811` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x573811` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x573816` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 265 | `0x573816` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 266 | `0x573816` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x573816` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x573816` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x573816` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x573816` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x57381b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 272 | `0x57381b` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 273 | `0x57381b` | **COPY** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1)` | Direct copy/assignment of a value |
| 274 | `0x57381b` | **COPY** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1)` | Direct copy/assignment of a value |
| 275 | `0x57381b` | **COPY** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x573820` | **COPY** | `(ram, 0xb72910, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x573827` | **CALL** | `` | `(ram, 0x573330, 8)` | Direct function call |
| 278 | `0x573827` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x573827` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x573827` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x573827` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x57382c` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 283 | `0x57382c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 284 | `0x57382c` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x57382c` | **INDIRECT** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x57382c` | **INDIRECT** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x57382c` | **INDIRECT** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x57382c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x573830` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x573830` | **MULTIEQUAL** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1), (ram, 0x8ce0f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x573830` | **MULTIEQUAL** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1), (ram, 0x8cfd32, 1)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x573830` | **MULTIEQUAL** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1), (ram, 0x8cfef6, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x573831` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 294 | `0x573831` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 295 | `0x573831` | **COPY** | `(ram, 0x8ce0f2, 1)` | `(ram, 0x8ce0f2, 1)` | Direct copy/assignment of a value |
| 296 | `0x573831` | **COPY** | `(ram, 0x8cfd32, 1)` | `(ram, 0x8cfd32, 1)` | Direct copy/assignment of a value |
| 297 | `0x573831` | **COPY** | `(ram, 0x8cfef6, 1)` | `(ram, 0x8cfef6, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |