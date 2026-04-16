# P-code Listing: `FUN_007f0b00`

> **Function:** `FUN_007f0b00` | **Entry:** `0x7f0b00` | **Total ops:** 264

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0210` | `0x7f0210` | — | [method.md](../FUN_007f0210_0x7f0210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f0b06` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x7f0b06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7f0b06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7f0b09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7f0b0b` | **CBRANCH** | `` | `(ram, 0x7f0bf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7f0b11` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 6 | `0x7f0b11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7f0b11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7f0b17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7f0b19` | **CBRANCH** | `` | `(ram, 0x7f0b29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7f0b1b` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 11 | `0x7f0b1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x7f0b1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7f0b21` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 14 | `0x7f0b21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x7f0b21` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f0b21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7f0b27` | **BRANCH** | `` | `(ram, 0x7f0b4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x7f0b29` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 19 | `0x7f0b29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x7f0b29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7f0b2f` | **INT_NOTEQUAL** | `(unique, 0x10000045, 1)` | `(unique, 0x10000041, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7f0b31` | **CBRANCH** | `` | `(ram, 0x7f0b3f, 1), (unique, 0x10000045, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7f0b31` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7f0b31` | **MULTIEQUAL** | `(unique, 0x10000041, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7f0b31` | **COPY** | `(unique, 0x10000060, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 26 | `0x7f0b31` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7f0b35` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000041, 4), (const, 0x9c, 4)` | Integer addition |
| 28 | `0x7f0b35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x7f0b35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7f0b3d` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x10000041, 4)` | Direct copy/assignment of a value |
| 31 | `0x7f0b3d` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7f0b3f` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 33 | `0x7f0b3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x7f0b3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7f0b45` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x1000003d, 4), (const, 0x9c, 4)` | Integer addition |
| 36 | `0x7f0b45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 37 | `0x7f0b45` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f0b45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7f0b4b` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x8, 4), (const, 0x98, 4)` | Integer addition |
| 40 | `0x7f0b4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x7f0b4b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7f0b4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7f0b51` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x7f0b51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x7f0b51` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f0b51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7f0b58` | **INT_NOTEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000046, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x7f0b5a` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 49 | `0x7f0b5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x7f0b5a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f0b5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7f0b64` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x8, 4), (const, 0xa0, 4)` | Integer addition |
| 53 | `0x7f0b64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 54 | `0x7f0b64` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f0b64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7f0b6a` | **CBRANCH** | `` | `(ram, 0x7f0b80, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7f0b6a` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7f0b6a` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7f0b6a` | **MULTIEQUAL** | `(unique, 0x1000004f, 4)` | `(stack, 0x8, 4), (unique, 0x10000070, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x7f0b6e` | **CALL** | `` | `(ram, 0x7f0210, 8), (unique, 0x10000046, 4), (unique, 0x1...` | Direct function call |
| 61 | `0x7f0b6e` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f0b6e` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f0b6e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000004b, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x7f0b73` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 65 | `0x7f0b73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7f0b73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7f0b7e` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7f0b80` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x1000004f, 4), (const, 0xa0, 4)` | Integer addition |
| 69 | `0x7f0b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x7f0b80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7f0b88` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 72 | `0x7f0b88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7f0b88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7f0b8b` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 75 | `0x7f0b8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x7f0b8d` | **CBRANCH** | `` | `(ram, 0x7f0be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7f0b95` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x1000004b, 4), (const, 0xbc, 4)` | Integer addition |
| 78 | `0x7f0b95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x7f0b95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7f0b9b` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 81 | `0x7f0b9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 82 | `0x7f0b9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000004b, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f0b9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7f0ba4` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x1000004f, 4), (const, 0xa0, 4)` | Integer addition |
| 85 | `0x7f0ba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x7f0ba4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7f0baa` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 88 | `0x7f0bb0` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 89 | `0x7f0bb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 90 | `0x7f0bb0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f0bb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7f0bb9` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x1000004f, 4), (const, 0xa0, 4)` | Integer addition |
| 93 | `0x7f0bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x7f0bb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7f0bbf` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 96 | `0x7f0bbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x7f0bbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7f0bc5` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 99 | `0x7f0bc8` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 100 | `0x7f0bc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 101 | `0x7f0bc8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f0bc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7f0bcb` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x1000004f, 4), (const, 0xa0, 4)` | Integer addition |
| 104 | `0x7f0bcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x7f0bcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7f0bd7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 107 | `0x7f0bda` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 108 | `0x7f0bda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 109 | `0x7f0bda` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f0bda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7f0be0` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x1000004f, 4), (const, 0xa0, 4)` | Integer addition |
| 112 | `0x7f0be0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x7f0be0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000004b, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7f0be0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7f0be6` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 116 | `0x7f0be8` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 117 | `0x7f0be8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 118 | `0x7f0be8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7f0be8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7f0beb` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x1000004f, 4), (const, 0x3, 4)` | Integer addition |
| 121 | `0x7f0beb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7f0beb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7f0bee` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 124 | `0x7f0bf0` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x1000004f, 4), (const, 0x3, 4)` | Integer addition |
| 125 | `0x7f0bf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 126 | `0x7f0bf0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7f0bf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7f0bf3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x1000004f, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7f0bf3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x7f0bf7` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 131 | `0x7f0bf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x7f0bf7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7f0bfd` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 134 | `0x7f0bfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 135 | `0x7f0bfd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f0bfd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7f0c03` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 138 | `0x7f0c03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 139 | `0x7f0c03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f0c03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7f0c09` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 142 | `0x7f0c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x7f0c09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7f0c0f` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 145 | `0x7f0c0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 146 | `0x7f0c0f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f0c0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7f0c12` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 149 | `0x7f0c12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x7f0c12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7f0c18` | **INT_NOTEQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x7f0c1a` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 153 | `0x7f0c1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 154 | `0x7f0c1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f0c1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7f0c20` | **CBRANCH** | `` | `(ram, 0x7f0c36, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7f0c20` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7f0c20` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7f0c20` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x7f0c24` | **CALL** | `` | `(ram, 0x7f0210, 8), (unique, 0x10000053, 4), (unique, 0x1...` | Direct function call |
| 161 | `0x7f0c24` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7f0c24` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7f0c24` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000005c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x7f0c29` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 165 | `0x7f0c29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x7f0c29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7f0c34` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7f0c36` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000058, 4), (const, 0x3, 4)` | Integer addition |
| 169 | `0x7f0c36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x7f0c36` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 171 | `0x7f0c36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x7f0c36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7f0c3a` | **CBRANCH** | `` | `(ram, 0x7f0c55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7f0c3c` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000058, 4), (const, 0xc, 4)` | Integer addition |
| 175 | `0x7f0c3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7f0c3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7f0c3f` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x10000058, 4), (const, 0x8, 4)` | Integer addition |
| 178 | `0x7f0c3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x7f0c3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7f0c42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 181 | `0x7f0c42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000005c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x7f0c44` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x10000058, 4), (const, 0x8, 4)` | Integer addition |
| 183 | `0x7f0c44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x7f0c44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7f0c47` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000058, 4), (const, 0xc, 4)` | Integer addition |
| 186 | `0x7f0c47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x7f0c47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7f0c4a` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 189 | `0x7f0c4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 190 | `0x7f0c4a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7f0c4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7f0c4d` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x10000058, 4), (const, 0x3, 4)` | Integer addition |
| 193 | `0x7f0c4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x7f0c4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x7f0c50` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 196 | `0x7f0c52` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000058, 4), (const, 0x3, 4)` | Integer addition |
| 197 | `0x7f0c52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 198 | `0x7f0c52` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7f0c52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7f0c55` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x10000058, 4), (const, 0xa0, 4)` | Integer addition |
| 201 | `0x7f0c55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x7f0c55` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000005c, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7f0c55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7f0c5d` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 205 | `0x7f0c5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x7f0c5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7f0c60` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 208 | `0x7f0c60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x7f0c62` | **CBRANCH** | `` | `(ram, 0x7f0cb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x7f0c6a` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 211 | `0x7f0c6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x7f0c6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7f0c70` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 214 | `0x7f0c70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 215 | `0x7f0c70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7f0c70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7f0c79` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000058, 4), (const, 0xa0, 4)` | Integer addition |
| 218 | `0x7f0c79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x7f0c79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7f0c7f` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 221 | `0x7f0c85` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 222 | `0x7f0c85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 223 | `0x7f0c85` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7f0c85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7f0c8e` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x10000058, 4), (const, 0xa0, 4)` | Integer addition |
| 226 | `0x7f0c8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x7f0c8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7f0c94` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 229 | `0x7f0c94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x7f0c94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7f0c9a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 232 | `0x7f0c9d` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 233 | `0x7f0c9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 234 | `0x7f0c9d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7f0c9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7f0ca0` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000058, 4), (const, 0xa0, 4)` | Integer addition |
| 237 | `0x7f0ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x7f0ca0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7f0cac` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 240 | `0x7f0caf` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 241 | `0x7f0caf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 242 | `0x7f0caf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7f0caf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x7f0cb5` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000058, 4), (const, 0xa0, 4)` | Integer addition |
| 245 | `0x7f0cb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x7f0cb5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7f0cb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7f0cbb` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 249 | `0x7f0cbe` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 250 | `0x7f0cbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 251 | `0x7f0cbe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f0cbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7f0cc1` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000058, 4), (const, 0x3, 4)` | Integer addition |
| 254 | `0x7f0cc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x7f0cc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7f0cc4` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 257 | `0x7f0cc6` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x10000058, 4), (const, 0x3, 4)` | Integer addition |
| 258 | `0x7f0cc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 259 | `0x7f0cc6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7f0cc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x7f0cc9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x7f0ccc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 263 | `0x7f0ccc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |