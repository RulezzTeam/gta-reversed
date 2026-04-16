# P-code Listing: `FUN_0069fbf0`

> **Function:** `FUN_0069fbf0` | **Entry:** `0x69fbf0` | **Total ops:** 435

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069edc0` | `0x69edc0` | — | [method.md](../FUN_0069edc0_0x69edc0/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538990` | `0x538990` | — | [method.md](../FUN_00538990_0x538990/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `FUN_0069f490` | `0x69f490` | — | [method.md](../FUN_0069f490_0x69f490/method.md) | No |
| `FUN_0069f5d0` | `0x69f5d0` | — | [method.md](../FUN_0069f5d0_0x69f5d0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69fbf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72910, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x69fc01` | **CBRANCH** | `` | `(ram, 0x69ff05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x69fc0c` | **CALL** | `` | `(ram, 0x69edc0, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x69fc0c` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x69fc0c` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x69fc0c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x69fc0c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002ba, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69fc0c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69fc0c` | **COPY** | `(unique, 0x100002ba, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x69fc11` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x69fc11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x69fc11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x69fc14` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x69fc19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x69fc1b` | **CBRANCH** | `` | `(ram, 0x69fc29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x69fc1e` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 16 | `0x69fc1e` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 17 | `0x69fc1e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x69fc1e` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 19 | `0x69fc1e` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69fc1e` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |
| 21 | `0x69fc1e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x69fc29` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x69fc29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x69fc29` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x69fc29` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x69fc29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x69fc2c` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 28 | `0x69fc2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x69fc2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x69fc2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x69fc31` | **CBRANCH** | `` | `(ram, 0x69fc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x69fc34` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 33 | `0x69fc34` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 34 | `0x69fc34` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x69fc34` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 36 | `0x69fc34` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x69fc34` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |
| 38 | `0x69fc34` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x69fc3f` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 40 | `0x69fc3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x69fc3f` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x69fc3f` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x69fc3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x69fc42` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 45 | `0x69fc42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x69fc47` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(register, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 47 | `0x69fc47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x69fc47` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x69fc47` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x69fc47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x69fc4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x69fc4b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x69fc4b` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x69fc4d` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 55 | `0x69fc4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x69fc4d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x69fc4d` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x69fc4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x69fc54` | **COPY** | `(unique, 0x10000223, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x69fc58` | **COPY** | `(unique, 0x10000227, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x69fc5d` | **COPY** | `(unique, 0x1000022b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x69fc62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x69fc62` | **COPY** | `(unique, 0x10000286, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x69fc65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 65 | `0x69fc65` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000286, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x69fc67` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x69fc68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x69fc6a` | **CBRANCH** | `` | `(ram, 0x69fc65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x69fc6c` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100002da, 4), (unique, 0x100002de, 4)` | Integer subtraction |
| 70 | `0x69fc6c` | **CAST** | `(unique, 0x100002da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 71 | `0x69fc6c` | **CAST** | `(unique, 0x100002de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x69fc6e` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(register, 0x4, 4), (const, 0xa8c, 4)` | Integer addition |
| 73 | `0x69fc6e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x69fc6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x69fc77` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 76 | `0x69fc77` | **CBRANCH** | `` | `(ram, 0x69ff02, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x69fc80` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x69fc80` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x69fc80` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x69fc80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x69fc80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x69fc80` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x69fc80` | **MULTIEQUAL** | `(unique, 0x1000021f, 1)` | `(unique, 0x10000220, 1), (unique, 0x10000223, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x69fc86` | **CBRANCH** | `` | `(ram, 0x69fce1, 1), (unique, 0x1000021f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x69fc88` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x69fc8b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Integer addition |
| | | | | | |
| 87 | `0x69fc91` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 88 | `0x69fc91` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x4, 4), (unique, 0x7700, 4)` | Integer addition |
| 89 | `0x69fc91` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x69fc97` | **INT_ADD** | `(unique, 0x10000101, 2)` | `(unique, 0x10000215, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 91 | `0x69fc9a` | **COPY** | `(unique, 0x10000282, 4)` | `(unique, 0x7900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x69fca0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 93 | `0x69fca0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000282, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x69fca2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x69fca3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x69fca5` | **CBRANCH** | `` | `(ram, 0x69fca0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x69fca7` | **INT_SUB** | `(register, 0x0, 2)` | `(unique, 0x100000fd, 2), (unique, 0x10000101, 2)` | Integer subtraction |
| | | | | | |
| 98 | `0x69fca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (unique, 0x100002ea, 2)` | Integer equality comparison (==) |
| 99 | `0x69fca9` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x69fca9` | **SUBPIECE** | `(unique, 0x100000fd, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 101 | `0x69fca9` | **SUBPIECE** | `(unique, 0x10000215, 2)` | `(unique, 0x7900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 102 | `0x69fca9` | **CAST** | `(unique, 0x100002ea, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x69fcac` | **CBRANCH** | `` | `(ram, 0x69fccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x69fcb2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x69fcb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7900, 4), (stack, 0x4, 4),...` | Direct function call |
| 106 | `0x69fcb8` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x69fcb8` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x69fcb8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x69fcb8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x69fcb8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x69fcc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x69fcc2` | **CBRANCH** | `` | `(ram, 0x69fccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x69fcc4` | **COPY** | `(unique, 0x10000222, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x69fcc9` | **BRANCH** | `` | `(ram, 0x69fccc, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x69fccb` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x69fccb` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x69fccb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x69fccb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x69fccb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x69fccb` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 121 | `0x69fccc` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(register, 0x4, 4), (const, 0xa8c, 4)` | Integer addition |
| 122 | `0x69fccc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x69fccc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 124 | `0x69fccc` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x69fccc` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x69fccc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x69fccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x69fccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x69fccc` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x69fccc` | **MULTIEQUAL** | `(unique, 0x10000220, 1)` | `(unique, 0x10000222, 1), (unique, 0x1000021f, 1)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x69fccc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x69fcd3` | **CBRANCH** | `` | `(ram, 0x69fc80, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x69fcd9` | **BOOL_NEGATE** | `(unique, 0x10000221, 1)` | `(unique, 0x10000220, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 134 | `0x69fcdb` | **CBRANCH** | `` | `(ram, 0x69ff02, 1), (unique, 0x10000221, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x69fce1` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x69fce1` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x69fce1` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x69fce1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x69fce1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x69fce1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x69fce6` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000023c, 4)` | Direct function call |
| 142 | `0x69fce6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x69fce6` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x69fce6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x69fce6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x69fce6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x69fce6` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(const, 0x0, 4), (const, 0x870fb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x69fcfa` | **BRANCHIND** | `` | `(ram, 0xba67cc, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 149 | `0x69fd01` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x870fa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x69fd0b` | **BRANCH** | `` | `(ram, 0x69fd36, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x69fd0d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x870f94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x69fd12` | **BRANCH** | `` | `(ram, 0x69fd31, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x69fd14` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x870f88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x69fd1e` | **BRANCH** | `` | `(ram, 0x69fd36, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x69fd20` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x870f7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x69fd2a` | **BRANCH** | `` | `(ram, 0x69fd36, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x69fd2c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x870f70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x69fd36` | **CALL** | `` | `(ram, 0x821bb5, 8), (stack, 0xffffffffffffffb4, 4), (stac...` | Direct function call |
| 159 | `0x69fd36` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x69fd36` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x69fd36` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x69fd36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x69fd36` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x69fd36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x69fd36` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x69fd3e` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 167 | `0x69fd3e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x69fd3e` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x69fd3e` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x69fd3e` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x69fd3e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x69fd3e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x69fd3e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x69fd3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x69fd3e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x69fd3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x69fd43` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100002f0, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x69fd43` | **CAST** | `(unique, 0x100002f0, 2)` | `(register, 0x1c, 2)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x69fd46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x69fd4d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 181 | `0x69fd4d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 182 | `0x69fd4d` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 183 | `0x69fd4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 184 | `0x69fd4d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x69fd5a` | **CALL** | `(unique, 0x100002f6, 4)` | `(ram, 0x538900, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 186 | `0x69fd5a` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x69fd5a` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x69fd5a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x69fd5a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x69fd5a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x69fd5a` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x69fd5a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x69fd65` | **CALL** | `` | `(ram, 0x538990, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 194 | `0x69fd65` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x69fd65` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x69fd65` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x69fd65` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x69fd65` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x69fd6a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x69fd6f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x69fd74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x69fd78` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x69fd80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x69fd80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x69fd80` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x69fd80` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x69fd80` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x69fd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x69fd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x69fd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x69fd84` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (register, 0x1c, ...` | Direct function call |
| 212 | `0x69fd84` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x69fd84` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x69fd84` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x69fd84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x69fd84` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x69fd84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x69fd84` | **COPY** | `(unique, 0x1000027e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x69fd8c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x69fd8d` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 221 | `0x69fd8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x69fd8e` | **CBRANCH** | `` | `(ram, 0x69fd80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x69fd96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x69fd9c` | **CALL** | `` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 225 | `0x69fd9c` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x69fd9c` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x69fd9c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x69fd9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x69fd9c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x69fd9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x69fda1` | **COPY** | `(unique, 0x1000028a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 232 | `0x69fda1` | **COPY** | `(unique, 0x1000029e, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x69fda4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x69fda4` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x69fda4` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1), (ram, 0xba67cc, 1...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x69fda4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x69fda4` | **MULTIEQUAL** | `(unique, 0x100002b6, 4)` | `(unique, 0x1000029e, 4), (unique, 0x100002a2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x69fda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x69fda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x69fda4` | **MULTIEQUAL** | `(unique, 0x10000224, 1)` | `(unique, 0x10000227, 1), (unique, 0x10000224, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x69fda4` | **MULTIEQUAL** | `(unique, 0x10000228, 1)` | `(unique, 0x1000022b, 1), (unique, 0x10000228, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x69fda4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002b6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x69fdaa` | **CBRANCH** | `` | `(ram, 0x69fdb8, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x69fdb2` | **CBRANCH** | `` | `(ram, 0x69fea6, 1), (unique, 0x10000228, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x69fdb8` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x69fdc0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x69fdc0` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x69fdc0` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x69fdc0` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x69fdc0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x69fdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x69fdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x69fdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x69fdc2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x69fdc8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 256 | `0x69fdc8` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x69fdc8` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x69fdc8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x69fdc8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x69fdc8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x69fdc8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x69fdd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x69fdd3` | **CBRANCH** | `` | `(ram, 0x69fde8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x69fdd5` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 265 | `0x69fdd9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x1c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 266 | `0x69fddc` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 267 | `0x69fddd` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 268 | `0x69fdde` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (const, 0x8, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 269 | `0x69fde2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x4, 1)` | Store value to memory address |
| 270 | `0x69fde2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x69fde2` | **PTRSUB** | `(unique, 0x1000025c, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x69fde2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000025c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x69fde6` | **CBRANCH** | `` | `(ram, 0x69fdc0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x69fde8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x69fde8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x69fdec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x69fdf2` | **CBRANCH** | `` | `(ram, 0x69fda4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 278 | `0x69fdf2` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 279 | `0x69fdf2` | **COPY** | `(unique, 0x100002a2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x69fdf6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x69fe00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 282 | `0x69fe00` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x69fe00` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x69fe00` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x69fe00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000029a, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x69fe00` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x69fe00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x69fe00` | **COPY** | `(unique, 0x10000238, 4)` | `(const, 0x870f68, 4)` | Direct copy/assignment of a value |
| 289 | `0x69fe00` | **COPY** | `(unique, 0x1000029a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x69fe08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x69fe0a` | **CBRANCH** | `` | `(ram, 0x69fe32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x69fe15` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x69fe1f` | **CALL** | `` | `(ram, 0x69f490, 8), (stack, 0xffffffffffffffdc, 4), (regi...` | Direct function call |
| 294 | `0x69fe1f` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x69fe1f` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x69fe1f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x69fe1f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x69fe1f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x69fe1f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x69fe28` | **COPY** | `(unique, 0x10000226, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x69fe2d` | **BRANCH** | `` | `(ram, 0x69fda4, 1)` | Unconditional jump to target address |
| 302 | `0x69fe2d` | **COPY** | `(unique, 0x10000292, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 303 | `0x69fe2d` | **COPY** | `(unique, 0x100002a6, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x69fe34` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x69fe3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 306 | `0x69fe3e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x69fe3e` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x69fe3e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x69fe3e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x69fe3e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x69fe3e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x69fe3e` | **COPY** | `(unique, 0x10000234, 4)` | `(const, 0x870f60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x69fe46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x69fe48` | **CBRANCH** | `` | `(ram, 0x69fe70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x69fe53` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x69fe5d` | **CALL** | `` | `(ram, 0x69f5d0, 8), (stack, 0xffffffffffffffdc, 4), (regi...` | Direct function call |
| 317 | `0x69fe5d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x69fe5d` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x69fe5d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x69fe5d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x69fe5d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x69fe5d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x69fe66` | **COPY** | `(unique, 0x1000022a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x69fe6b` | **BRANCH** | `` | `(ram, 0x69fda4, 1)` | Unconditional jump to target address |
| 325 | `0x69fe6b` | **COPY** | `(unique, 0x10000296, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 326 | `0x69fe6b` | **COPY** | `(unique, 0x100002aa, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x69fe76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 328 | `0x69fe78` | **CBRANCH** | `` | `(ram, 0x69fda4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 329 | `0x69fe78` | **COPY** | `(unique, 0x100002ae, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x69fe7e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x69fe80` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x69fe80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x69fe80` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x69fe80` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x69fe80` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x69fe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x69fe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x69fe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x69fe82` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcf, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x69fe88` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 341 | `0x69fe88` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x69fe88` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x69fe88` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x69fe88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x69fe88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x69fe88` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x69fe94` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 348 | `0x69fe95` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 349 | `0x69fe96` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 350 | `0x69fe99` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 351 | `0x69fe9b` | **CBRANCH** | `` | `(ram, 0x69fe80, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 352 | `0x69fe9b` | **COPY** | `(unique, 0x100002b2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x69feaa` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14, 4)` | Integer addition |
| 354 | `0x69feaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x69feaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x69fead` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18, 4)` | Integer addition |
| 357 | `0x69fead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x69fead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x69feb0` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10, 4)` | Integer addition |
| 360 | `0x69feb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x69feb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 362 | `0x69feb5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x69feb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 364 | `0x69feb9` | **CBRANCH** | `` | `(ram, 0x69fecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x69fec0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 366 | `0x69fec0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 367 | `0x69fec0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 368 | `0x69fec0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x69fec0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x69fec0` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x69fec0` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x69fec0` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x69fec0` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x69fec2` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14, 4)` | Integer addition |
| 375 | `0x69fec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x69fec2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x69fec5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 378 | `0x69fec6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x69fec9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 380 | `0x69fecb` | **CBRANCH** | `` | `(ram, 0x69fec0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x69fecd` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x69fecd` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x69fece` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 384 | `0x69fece` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x69fece` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x69fece` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x69fece` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x69fece` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x69fed3` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 390 | `0x69fed3` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x69fed3` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x69fed3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x69fed3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x69fed3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x69fedd` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000022c, 4)` | Direct function call |
| 396 | `0x69fedd` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x69fedd` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x69fedd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x69fedd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x69fedd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x69fedd` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x69fee6` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 403 | `0x69feee` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000030a, 4)` | Integer subtraction |
| 404 | `0x69feee` | **CAST** | `(unique, 0x1000030a, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x69fef0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 406 | `0x69fef0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000027e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x69fef0` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x69fef0` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 409 | `0x69fef2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x69fef2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 411 | `0x69fef2` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x69fef2` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x69fef5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x69fef6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x69fef8` | **CBRANCH** | `` | `(ram, 0x69fef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x69fefe` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23, 4)` | Integer addition |
| 417 | `0x69fefe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 418 | `0x69fefe` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x69fefe` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x69fefe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x69ff05` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 422 | `0x69ff05` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x69ff09` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 424 | `0x69ff09` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 425 | `0x69ff09` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |
| 426 | `0x69ff09` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 427 | `0x69ff09` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |
| 428 | `0x69ff09` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 429 | `0x69ff09` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 430 | `0x69ff09` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |
| 431 | `0x69ff09` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 432 | `0x69ff09` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 433 | `0x69ff09` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |
| 434 | `0x69ff09` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |