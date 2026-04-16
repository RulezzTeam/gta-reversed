# P-code Listing: `FUN_005a0b50`

> **Function:** `FUN_005a0b50` | **Entry:** `0x5a0b50` | **Total ops:** 241

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f7090` | `0x6f7090` | — | [method.md](../FUN_006f7090_0x6f7090/method.md) | No |
| `FUN_0044d960` | `0x44d960` | — | [method.md](../FUN_0044d960_0x44d960/method.md) | No |
| `FUN_00822380` | `0x822380` | — | [method.md](../FUN_00822380_0x822380/method.md) | No |
| `FUN_0059f200` | `0x59f200` | — | [method.md](../FUN_0059f200_0x59f200/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a0b5f` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x5a0b5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5a0b5f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5a0b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5a0b63` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 5 | `0x5a0b65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x5a0b65` | **INT_AND** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x5a0b67` | **CBRANCH** | `` | `(ram, 0x5a0cbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5a0b6d` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x5a0b6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5a0b6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5a0b70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5a0b72` | **CBRANCH** | `` | `(ram, 0x5a0b79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5a0b74` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 14 | `0x5a0b74` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5a0b77` | **BRANCH** | `` | `(ram, 0x5a0b7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x5a0b79` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x5a0b79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5a0b7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 19 | `0x5a0b7c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5a0b87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5a0b87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5a0b8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5a0b8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5a0b93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f7090, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 25 | `0x5a0b93` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a0b93` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a0b93` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5a0b98` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 29 | `0x5a0b98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x5a0b98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5a0ba0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x5a0ba3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x5a0bac` | **INT_AND** | `(unique, 0x10000131, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x5a0baf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5a0bb1` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 36 | `0x5a0bb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 37 | `0x5a0bb1` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5a0bb1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5a0bb1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5a0bb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5a0bb7` | **CBRANCH** | `` | `(ram, 0x5a0c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5a0bb9` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x5a0bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5a0bb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5a0bbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x5a0bbe` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 47 | `0x5a0bbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5a0bc1` | **CBRANCH** | `` | `(ram, 0x5a0bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5a0bc3` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x5a0bc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5a0bc6` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x5a0bc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5a0bc6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5a0bc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5a0bc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x5a0bcb` | **CBRANCH** | `` | `(ram, 0x5a0bd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5a0bcd` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 58 | `0x5a0bcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5a0bd0` | **BRANCH** | `` | `(ram, 0x5a0bd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x5a0bd2` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x5a0bd2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5a0bd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 63 | `0x5a0bd5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5a0bd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 65 | `0x5a0bd7` | **FLOAT_SUB** | `(unique, 0x1000004c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x5a0bd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5a0bd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5a0bdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5a0bdc` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 70 | `0x5a0bdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5a0be1` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x1000008c, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x5a0be5` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x1000004c, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x5a0be7` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000084, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x5a0be9` | **FLOAT_SQRT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000064, 4)` | Floating-point square root |
| | | | | | |
| 75 | `0x5a0bef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006c, 4), (const, 0x42f00000, 4)` | Floating-point less-than |
| | | | | | |
| 76 | `0x5a0bfa` | **CBRANCH** | `` | `(ram, 0x5a0c08, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5a0bfc` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 78 | `0x5a0c02` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 79 | `0x5a0c02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 80 | `0x5a0c02` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5a0c02` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5a0c02` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5a0c02` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5a0c08` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 85 | `0x5a0c08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5a0c08` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x5a0c08` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5a0c08` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5a0c08` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5a0c08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5a0c0c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x8cd6b8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x5a0c13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x5a0c15` | **CBRANCH** | `` | `(ram, 0x5a0cbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5a0c1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000131, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x5a0c1d` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 96 | `0x5a0c1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x5a0c1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5a0c23` | **CBRANCH** | `` | `(ram, 0x5a0c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5a0c25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x5a0c25` | **INT_AND** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x5a0c28` | **CBRANCH** | `` | `(ram, 0x5a0cbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5a0c2e` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 103 | `0x5a0c2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x5a0c2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5a0c34` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x5a0c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x5a0c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5a0c37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x5a0c39` | **CBRANCH** | `` | `(ram, 0x5a0c42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x5a0c3b` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 111 | `0x5a0c3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5a0c3e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5a0c40` | **BRANCH** | `` | `(ram, 0x5a0c65, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x5a0c42` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x5a0c42` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5a0c45` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x5a0c47` | **BRANCH** | `` | `(ram, 0x5a0c65, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x5a0c49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x5a0c49` | **INT_AND** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x5a0c4c` | **CBRANCH** | `` | `(ram, 0x5a0cbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x5a0c4e` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 122 | `0x5a0c4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x5a0c4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5a0c54` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 125 | `0x5a0c54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x5a0c54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5a0c57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x5a0c59` | **CBRANCH** | `` | `(ram, 0x5a0c60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5a0c5b` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 130 | `0x5a0c5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x5a0c5e` | **BRANCH** | `` | `(ram, 0x5a0c63, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x5a0c60` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x5a0c60` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5a0c63` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 135 | `0x5a0c63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x5a0c65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x5a0c65` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5a0c65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5a0c65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x5a0c68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x5a0c75` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x41400000, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x5a0c93` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x41400000, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x5a0ca1` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x41400000, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x5a0caf` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x41400000, 4)` | Floating-point subtraction |
| | | | | | |
| 145 | `0x5a0cb8` | **CALL** | `` | `(ram, 0x44d960, 8), (unique, 0x100000ec, 4), (unique, 0x1...` | Direct function call |
| 146 | `0x5a0cb8` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5a0cb8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5a0cb8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x5a0cbd` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 150 | `0x5a0cbd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x5a0cbd` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 152 | `0x5a0cbd` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5a0cbd` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5a0cbd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5a0cbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5a0cc1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6b8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 157 | `0x5a0cc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x5a0cca` | **CBRANCH** | `` | `(ram, 0x5a0d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x5a0cd0` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 160 | `0x5a0cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x5a0cd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5a0cd6` | **CALL** | `(unique, 0x100001ba, 10)` | `(ram, 0x822380, 8)` | Direct function call |
| 163 | `0x5a0cd6` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5a0cd6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5a0cd6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5a0cd6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001ba, 10)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x5a0cdb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| | | | | | |
| 168 | `0x5a0ce1` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 169 | `0x5a0ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x5a0ce1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5a0ce7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ba3d70a, 4)` | P-code operation |
| 172 | `0x5a0ce7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x5a0ced` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x5a0ced` | **INT_AND** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x5a0cf0` | **CBRANCH** | `` | `(ram, 0x5a0d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5a0cf2` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 177 | `0x5a0cf4` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 178 | `0x5a0cfc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 179 | `0x5a0cff` | **CBRANCH** | `` | `(ram, 0x5a0d07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x5a0d01` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 181 | `0x5a0d05` | **BRANCH** | `` | `(ram, 0x5a0d30, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x5a0d07` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x5a0d0f` | **BRANCH** | `` | `(ram, 0x5a0d2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x5a0d11` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 185 | `0x5a0d13` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3face9cc, 4)` | P-code operation |
| 186 | `0x5a0d13` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 187 | `0x5a0d1e` | **CBRANCH** | `` | `(ram, 0x5a0d26, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x5a0d20` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 189 | `0x5a0d24` | **BRANCH** | `` | `(ram, 0x5a0d30, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x5a0d26` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3face9cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x5a0d30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x5a0d36` | **CALL** | `` | `(ram, 0x59f200, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 193 | `0x5a0d36` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5a0d36` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5a0d36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x5a0d3b` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 197 | `0x5a0d3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5a0d3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x5a0d41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x5a0d43` | **CBRANCH** | `` | `(ram, 0x5a0d6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x5a0d45` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 202 | `0x5a0d45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x5a0d45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x5a0d48` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 205 | `0x5a0d48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x5a0d48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5a0d4b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 208 | `0x5a0d4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x5a0d51` | **CBRANCH** | `` | `(ram, 0x5a0d65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x5a0d53` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 211 | `0x5a0d53` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5a0d53` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5a0d53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x5a0d60` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 215 | `0x5a0d60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 216 | `0x5a0d60` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5a0d60` | **COPY** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2)` | Direct copy/assignment of a value |
| 218 | `0x5a0d60` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5a0d60` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 220 | `0x5a0d60` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5a0d60` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x5a0d68` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 223 | `0x5a0d68` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5a0d68` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5a0d68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x5a0d6d` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5a0d6d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5a0d6d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x5a0d75` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 230 | `0x5a0d75` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 231 | `0x5a0d75` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5a0d75` | **COPY** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2)` | Direct copy/assignment of a value |
| 233 | `0x5a0d75` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5a0d75` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 235 | `0x5a0d75` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5a0d75` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5a0d80` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 238 | `0x5a0d80` | **COPY** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2)` | Direct copy/assignment of a value |
| 239 | `0x5a0d80` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 240 | `0x5a0d80` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |