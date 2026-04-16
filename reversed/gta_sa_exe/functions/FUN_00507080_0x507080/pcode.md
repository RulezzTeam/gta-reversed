# P-code Listing: `FUN_00507080`

> **Function:** `FUN_00507080` | **Entry:** `0x507080` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004dbe80` | `0x4dbe80` | — | [method.md](../FUN_004dbe80_0x4dbe80/method.md) | No |
| `FUN_004dbeb0` | `0x4dbeb0` | — | [method.md](../FUN_004dbeb0_0x4dbeb0/method.md) | No |
| `FUN_004d8f60` | `0x4d8f60` | — | [method.md](../FUN_004d8f60_0x4d8f60/method.md) | No |
| `FUN_004dbfb0` | `0x4dbfb0` | — | [method.md](../FUN_004dbfb0_0x4dbfb0/method.md) | No |
| `FUN_004d9870` | `0x4d9870` | — | [method.md](../FUN_004d9870_0x4d9870/method.md) | No |
| `FUN_004e9800` | `0x4e9800` | — | [method.md](../FUN_004e9800_0x4e9800/method.md) | No |
| `FUN_004eb3c0` | `0x4eb3c0` | — | [method.md](../FUN_004eb3c0_0x4eb3c0/method.md) | No |
| `thunk_FUN_00405b0e` | `0x4f4ed0` | — | [method.md](../thunk_FUN_00405b0e_0x4f4ed0/method.md) | No |
| `thunk_FUN_004eb557` | `0x4eb550` | — | [method.md](../thunk_FUN_004eb557_0x4eb550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x507088` | **CALL** | `` | `(ram, 0x4dbe80, 8)` | Direct function call |
| | | | | | |
| 1 | `0x507091` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x507093` | **CBRANCH** | `` | `(ram, 0x507133, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x50709e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x5070a3` | **INT_NOTEQUAL** | `(unique, 0x10000084, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5070a5` | **CBRANCH** | `` | `(ram, 0x5070dd, 1), (unique, 0x10000084, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5070a5` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5070b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f60, 8)` | Direct function call |
| | | | | | |
| 8 | `0x5070c0` | **CALL** | `` | `(ram, 0x4dbfb0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x5070ca` | **CALL** | `` | `(ram, 0x4d9870, 8)` | Direct function call |
| | | | | | |
| 10 | `0x5070d4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 11 | `0x5070dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5070dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x5070e0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 14 | `0x5070e7` | **CBRANCH** | `` | `(ram, 0x507113, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5070e9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e9800, 8)` | Direct function call |
| | | | | | |
| 16 | `0x5070ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5070f0` | **CBRANCH** | `` | `(ram, 0x507108, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5070f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5070f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x507103` | **CALL** | `` | `(ram, 0x4eb3c0, 8), (unique, 0x17000, 1), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 21 | `0x507108` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x507108` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 23 | `0x50710c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 24 | `0x507110` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x507113` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e9800, 8)` | Direct function call |
| | | | | | |
| 26 | `0x507118` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x50711a` | **CBRANCH** | `` | `(ram, 0x50713c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x50711c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f4ed0, 8)` | Direct function call |
| | | | | | |
| 29 | `0x507127` | **CALL** | `` | `(ram, 0x4eb550, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 30 | `0x50712c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 31 | `0x507130` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x507133` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 33 | `0x507133` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x507136` | **CBRANCH** | `` | `(ram, 0x50713f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x507138` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x507138` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 37 | `0x50713c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 38 | `0x507140` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x507140` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |