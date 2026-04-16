# P-code Listing: `FUN_00643d00`

> **Function:** `FUN_00643d00` | **Entry:** `0x643d00` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1bd0` | `0x6d1bd0` | — | [method.md](../FUN_006d1bd0_0x6d1bd0/method.md) | No |
| `FUN_006d1c40` | `0x6d1c40` | — | [method.md](../FUN_006d1c40_0x6d1c40/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0064f110` | `0x64f110` | — | [method.md](../FUN_0064f110_0x64f110/method.md) | No |
| `FUN_00643a60` | `0x643a60` | — | [method.md](../FUN_00643a60_0x643a60/method.md) | No |
| `FUN_0063e040` | `0x63e040` | — | [method.md](../FUN_0063e040_0x63e040/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643d03` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 1 | `0x643d03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x643d03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x643d06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x643d08` | **CBRANCH** | `` | `(ram, 0x643dfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x643d0e` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 6 | `0x643d0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x643d0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x643d14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x643d16` | **CBRANCH** | `` | `(ram, 0x643dfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x643d1c` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 11 | `0x643d1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x643d1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x643d22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x643d22` | **INT_AND** | `(unique, 0x1000002c, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x643d25` | **CBRANCH** | `` | `(ram, 0x643dfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x643d2c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1bd0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 17 | `0x643d31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x643d33` | **CBRANCH** | `` | `(ram, 0x643d4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x643d35` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 20 | `0x643d35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x643d35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x643d3f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 23 | `0x643d44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x643d46` | **CBRANCH** | `` | `(ram, 0x643dfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x643d4c` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 26 | `0x643d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x643d4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x643d4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x643d52` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x643d52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x643d55` | **CBRANCH** | `` | `(ram, 0x643d5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x643d58` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 33 | `0x643d5d` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 34 | `0x643d5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x643d5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x643d60` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 37 | `0x643d60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x643d60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x643d67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 40 | `0x643d69` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 41 | `0x643d6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x643d70` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 43 | `0x643d70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x643d70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x643d76` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 46 | `0x643d76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x643d76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x643d79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x643d7b` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 50 | `0x643d7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x643d7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x643d7e` | **CBRANCH** | `` | `(ram, 0x643d85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x643d80` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 54 | `0x643d83` | **BRANCH** | `` | `(ram, 0x643d88, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x643d85` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 56 | `0x643d88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x643d88` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x643d8c` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x4, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 59 | `0x643d8f` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 60 | `0x643d92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x643d94` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 62 | `0x643d94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 63 | `0x643d94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x643d97` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 65 | `0x643d97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 66 | `0x643d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x643d9a` | **CBRANCH** | `` | `(ram, 0x643dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x643d9c` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 69 | `0x643d9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x643d9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x643da2` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 72 | `0x643da2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x643da2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x643da8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x643da8` | **INT_AND** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x643dab` | **CBRANCH** | `` | `(ram, 0x643de3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x643dad` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 78 | `0x643dad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x643dad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x643db3` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 81 | `0x643db3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x643db3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 83 | `0x643db3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x643dba` | **CBRANCH** | `` | `(ram, 0x643de3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x643dbc` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 86 | `0x643dbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x643dbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 88 | `0x643dbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x643dc3` | **CBRANCH** | `` | `(ram, 0x643de3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x643dc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 91 | `0x643dd6` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 92 | `0x643dd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 93 | `0x643dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x643dd9` | **CALL** | `` | `(ram, 0x643a60, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 95 | `0x643de0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x643de3` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 97 | `0x643de3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x643de3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x643df1` | **CALL** | `` | `(ram, 0x643a60, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 100 | `0x643df8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 101 | `0x643e07` | **CALL** | `` | `(ram, 0x63e040, 8), (const, 0xc8, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 102 | `0x643e0d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |