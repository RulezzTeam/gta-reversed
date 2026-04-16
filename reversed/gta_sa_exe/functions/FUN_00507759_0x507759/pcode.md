# P-code Listing: `FUN_00507759`

> **Function:** `FUN_00507759` | **Entry:** `0x507759` | **Total ops:** 142

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004dd4a0` | `0x4dd4a0` | — | [method.md](../FUN_004dd4a0_0x4dd4a0/method.md) | No |
| `FUN_004d8f60` | `0x4d8f60` | — | [method.md](../FUN_004d8f60_0x4d8f60/method.md) | No |
| `FUN_004d8820` | `0x4d8820` | — | [method.md](../FUN_004d8820_0x4d8820/method.md) | No |
| `FUN_004e9800` | `0x4e9800` | — | [method.md](../FUN_004e9800_0x4e9800/method.md) | No |
| `thunk_FUN_00405b0e` | `0x4f4ed0` | — | [method.md](../thunk_FUN_00405b0e_0x4f4ed0/method.md) | No |
| `thunk_FUN_004eb557` | `0x4eb550` | — | [method.md](../thunk_FUN_004eb557_0x4eb550/method.md) | No |
| `FUN_004dbfb0` | `0x4dbfb0` | — | [method.md](../FUN_004dbfb0_0x4dbfb0/method.md) | No |
| `FUN_004d76c0` | `0x4d76c0` | — | [method.md](../FUN_004d76c0_0x4d76c0/method.md) | No |
| `FUN_004eb9a0` | `0x4eb9a0` | — | [method.md](../FUN_004eb9a0_0x4eb9a0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004df210` | `0x4df210` | — | [method.md](../FUN_004df210_0x4df210/method.md) | No |
| `FUN_004da2c0` | `0x4da2c0` | — | [method.md](../FUN_004da2c0_0x4da2c0/method.md) | No |
| `FUN_004d9550` | `0x4d9550` | — | [method.md](../FUN_004d9550_0x4d9550/method.md) | No |
| `FUN_004d9560` | `0x4d9560` | — | [method.md](../FUN_004d9560_0x4d9560/method.md) | No |
| `FUN_004d95b0` | `0x4d95b0` | — | [method.md](../FUN_004d95b0_0x4d95b0/method.md) | No |
| `FUN_004ec900` | `0x4ec900` | — | [method.md](../FUN_004ec900_0x4ec900/method.md) | No |
| `FUN_004e3710` | `0x4e3710` | — | [method.md](../FUN_004e3710_0x4e3710/method.md) | No |
| `FUN_004f0000` | `0x4f0000` | — | [method.md](../FUN_004f0000_0x4f0000/method.md) | No |
| `FUN_004e7630` | `0x4e7630` | — | [method.md](../FUN_004e7630_0x4e7630/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x507765` | **CALL** | `` | `(ram, 0x4dd4a0, 8), (const, 0x1f, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x507765` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x507765` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x507765` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x50776f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x507771` | **CBRANCH** | `` | `(ram, 0x50778c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x507778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x50777a` | **CBRANCH** | `` | `(ram, 0x50778c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x507787` | **CALL** | `` | `(ram, 0x4dd4a0, 8), (const, 0x24, 4), (const, 0x0, 4), (c...` | Direct function call |
| 9 | `0x507787` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x507787` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x507787` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x50778c` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x50778c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x50778c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x507791` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f60, 8)` | Direct function call |
| 16 | `0x507791` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x507791` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x507791` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x50779a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x50779a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000100, 4)` | Load value from memory address |
| 21 | `0x50779a` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5077a6` | **CALL** | `` | `(ram, 0x4d8820, 8), (unique, 0x17100, 2), (const, 0x0, 4)` | Direct function call |
| 23 | `0x5077a6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5077a6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5077a6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5077ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x5077ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5077ae` | **CBRANCH** | `` | `(ram, 0x5077bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5077b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5077b3` | **CBRANCH** | `` | `(ram, 0x5077bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5077b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5077b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x5077b5` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5077b5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5077b5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5077b9` | **BRANCH** | `` | `(ram, 0x5077e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x5077bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5077bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x5077be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x5077c0` | **CBRANCH** | `` | `(ram, 0x5077e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5077c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5077c5` | **CBRANCH** | `` | `(ram, 0x5077e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5077cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5077cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x5077cc` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5077cc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5077cc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5077d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e9800, 8)` | Direct function call |
| 49 | `0x5077d0` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5077d0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5077d0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x5077d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x5077d7` | **CBRANCH** | `` | `(ram, 0x5077e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5077d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f4ed0, 8)` | Direct function call |
| 55 | `0x5077d9` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5077d9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5077d9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5077e4` | **CALL** | `` | `(ram, 0x4eb550, 8), (register, 0x0, 4)` | Direct function call |
| 59 | `0x5077e4` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5077e4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5077e4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5077e9` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5077e9` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5077e9` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x5077ef` | **CALL** | `` | `(ram, 0x4dbfb0, 8), (register, 0x0, 4)` | Direct function call |
| 66 | `0x5077ef` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5077ef` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5077ef` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x5077fa` | **CALL** | `` | `(ram, 0x4d76c0, 8), (register, 0x0, 4)` | Direct function call |
| 70 | `0x5077fa` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5077fa` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5077fa` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x507805` | **CALL** | `` | `(ram, 0x4eb9a0, 8), (register, 0x0, 4)` | Direct function call |
| 74 | `0x507805` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x507805` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x507805` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x50780c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 78 | `0x50780c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x50780c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x50780c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x507814` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x507816` | **CBRANCH** | `` | `(ram, 0x507823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x50781e` | **CALL** | `` | `(ram, 0x4df210, 8)` | Direct function call |
| 84 | `0x50781e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x50781e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x50781e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x507823` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x507823` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x507823` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x507829` | **CALL** | `` | `(ram, 0x4da2c0, 8)` | Direct function call |
| 91 | `0x507829` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x507829` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x507829` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x507833` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x507835` | **CBRANCH** | `` | `(ram, 0x507852, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x50783c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x50783e` | **CBRANCH** | `` | `(ram, 0x507852, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x507845` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x50784c` | **CBRANCH** | `` | `(ram, 0x507875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x50784e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x507850` | **BRANCH** | `` | `(ram, 0x50787a, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x50785c` | **CALL** | `` | `(ram, 0x4d9550, 8), (const, 0x3f800000, 4)` | Direct function call |
| 103 | `0x50785c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x50785c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x50785c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x50786b` | **CALL** | `` | `(ram, 0x4d9560, 8), (const, 0x3f800000, 4)` | Direct function call |
| 107 | `0x50786b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x50786b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x50786b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x507875` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 111 | `0x507875` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x507875` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x507875` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x50787a` | **CALL** | `` | `(ram, 0x4d95b0, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 115 | `0x50787a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x50787a` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x50787a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x50787a` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x50787a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x50787a` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x50787a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x507885` | **CALL** | `` | `(ram, 0x4ec900, 8)` | Direct function call |
| 123 | `0x507885` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x507885` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x507885` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x50788a` | **CALL** | `` | `(ram, 0x4e3710, 8)` | Direct function call |
| 127 | `0x50788a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x50788a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x50788a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x507894` | **CALL** | `` | `(ram, 0x4f0000, 8)` | Direct function call |
| 131 | `0x507894` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x507894` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x507894` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x50789b` | **CALL** | `` | `(ram, 0x4e7630, 8)` | Direct function call |
| 135 | `0x50789b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x50789b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x50789b` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 138 | `0x50789b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x50789b` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 140 | `0x50789b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x50789b` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |