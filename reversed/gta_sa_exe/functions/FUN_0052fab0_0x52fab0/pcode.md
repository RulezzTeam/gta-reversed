# P-code Listing: `FUN_0052fab0`

> **Function:** `FUN_0052fab0` | **Entry:** `0x52fab0` | **Total ops:** 315

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52fab9` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x52fab9` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x52fac2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb70, 4)` | Integer addition |
| 3 | `0x52fac2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 4 | `0x52fac2` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 5 | `0x52fac2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 6 | `0x52fac2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x52fad0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x52fadb` | **CBRANCH** | `` | `(ram, 0x52fae1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x52fadd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 10 | `0x52fadd` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x52fadd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x11, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x52fae1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb90, 4)` | Integer addition |
| 13 | `0x52fae1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 14 | `0x52fae1` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 15 | `0x52fae1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 16 | `0x52fae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 17 | `0x52fae1` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x52fae1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x52fae8` | **CBRANCH** | `` | `(ram, 0x52faee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x52faea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 21 | `0x52faea` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x52faea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x52faee` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1110, 4)` | Integer addition |
| 24 | `0x52faee` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 25 | `0x52faee` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 26 | `0x52faee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 27 | `0x52faee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 28 | `0x52faee` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x52faee` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x52faf5` | **CBRANCH** | `` | `(ram, 0x52fafb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x52faf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 32 | `0x52faf7` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x52faf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x52fafb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xbf0, 4)` | Integer addition |
| 35 | `0x52fafb` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 36 | `0x52fafb` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 37 | `0x52fafb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 38 | `0x52fafb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 39 | `0x52fafb` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x52fafb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x52fb02` | **CBRANCH** | `` | `(ram, 0x52fb21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x52fb04` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d4, 4)` | Integer addition |
| 43 | `0x52fb04` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 44 | `0x52fb04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 45 | `0x52fb04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x52fb04` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x52fb0b` | **CBRANCH** | `` | `(ram, 0x52fb1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x52fb0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 49 | `0x52fb0d` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x52fb0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x52fb11` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d4, 4)` | Integer addition |
| 52 | `0x52fb11` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 53 | `0x52fb11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 54 | `0x52fb11` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x52fb11` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x52fb19` | **BRANCH** | `` | `(ram, 0x52fb21, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x52fb1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff80, 2)` | Store value to memory address |
| 58 | `0x52fb1b` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x52fb1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x52fb21` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc10, 4)` | Integer addition |
| 61 | `0x52fb21` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 62 | `0x52fb21` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 63 | `0x52fb21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 64 | `0x52fb21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 65 | `0x52fb21` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x52fb21` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x52fb2d` | **CBRANCH** | `` | `(ram, 0x52fb4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x52fb2f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d4, 4)` | Integer addition |
| 69 | `0x52fb2f` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 70 | `0x52fb2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 71 | `0x52fb2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x52fb2f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x52fb36` | **CBRANCH** | `` | `(ram, 0x52fb46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x52fb38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 75 | `0x52fb38` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x52fb38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x52fb3c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d4, 4)` | Integer addition |
| 78 | `0x52fb3c` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 79 | `0x52fb3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 80 | `0x52fb3c` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x52fb3c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x52fb44` | **BRANCH** | `` | `(ram, 0x52fb4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x52fb46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 2)` | Store value to memory address |
| 84 | `0x52fb46` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x52fb46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x52fb4a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc30, 4)` | Integer addition |
| 87 | `0x52fb4a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 88 | `0x52fb4a` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 89 | `0x52fb4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 90 | `0x52fb4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 91 | `0x52fb4a` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x52fb4a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x52fb51` | **CBRANCH** | `` | `(ram, 0x52fb6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x52fb53` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d0, 4)` | Integer addition |
| 95 | `0x52fb53` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 96 | `0x52fb53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 97 | `0x52fb53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x52fb53` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x52fb5a` | **CBRANCH** | `` | `(ram, 0x52fb69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x52fb5c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 2)` | Store value to memory address |
| 101 | `0x52fb5c` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x52fb5f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d0, 4)` | Integer addition |
| 103 | `0x52fb5f` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 104 | `0x52fb5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 105 | `0x52fb5f` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x52fb5f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x52fb67` | **BRANCH** | `` | `(ram, 0x52fb6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x52fb69` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xff80, 2)` | Store value to memory address |
| 109 | `0x52fb69` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x52fb6e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc50, 4)` | Integer addition |
| 111 | `0x52fb6e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 112 | `0x52fb6e` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 113 | `0x52fb6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 114 | `0x52fb6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 115 | `0x52fb6e` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x52fb6e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x52fb75` | **CBRANCH** | `` | `(ram, 0x52fb90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x52fb77` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d0, 4)` | Integer addition |
| 119 | `0x52fb77` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 120 | `0x52fb77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 121 | `0x52fb77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x52fb77` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x52fb7e` | **CBRANCH** | `` | `(ram, 0x52fb8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x52fb80` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 2)` | Store value to memory address |
| 125 | `0x52fb80` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x52fb83` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d0, 4)` | Integer addition |
| 127 | `0x52fb83` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 128 | `0x52fb83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 129 | `0x52fb83` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x52fb83` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x52fb8b` | **BRANCH** | `` | `(ram, 0x52fb90, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x52fb8d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x80, 2)` | Store value to memory address |
| 133 | `0x52fb8d` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x52fb90` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xd90, 4)` | Integer addition |
| 135 | `0x52fb90` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 136 | `0x52fb90` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 137 | `0x52fb90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 138 | `0x52fb90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 139 | `0x52fb90` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x52fb90` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x52fb97` | **CBRANCH** | `` | `(ram, 0x52fb9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x52fb99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 143 | `0x52fb99` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x52fb99` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x15, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x52fb9d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1190, 4)` | Integer addition |
| 146 | `0x52fb9d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 147 | `0x52fb9d` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 148 | `0x52fb9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 149 | `0x52fb9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 150 | `0x52fb9d` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x52fb9d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x52fba4` | **CBRANCH** | `` | `(ram, 0x52fbba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x52fba6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x52fba6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 155 | `0x52fba6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x52fbaa` | **CBRANCH** | `` | `(ram, 0x52fbb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x52fbac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 158 | `0x52fbac` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x52fbac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x52fbb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 161 | `0x52fbb0` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x52fbb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x52fbb4` | **BRANCH** | `` | `(ram, 0x52fbba, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x52fbb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 165 | `0x52fbb6` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x52fbb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x52fbba` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11b0, 4)` | Integer addition |
| 168 | `0x52fbba` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 169 | `0x52fbba` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 170 | `0x52fbba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 171 | `0x52fbba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 172 | `0x52fbba` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x52fbba` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x52fbc1` | **CBRANCH** | `` | `(ram, 0x52fbd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x52fbc3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x52fbc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 177 | `0x52fbc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x52fbc7` | **CBRANCH** | `` | `(ram, 0x52fbd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x52fbc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 180 | `0x52fbc9` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x52fbc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x52fbcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 183 | `0x52fbcd` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x52fbcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x52fbd1` | **BRANCH** | `` | `(ram, 0x52fbd7, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x52fbd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 187 | `0x52fbd3` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x52fbd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x52fbd7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf70, 4)` | Integer addition |
| 190 | `0x52fbd7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 191 | `0x52fbd7` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 192 | `0x52fbd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 193 | `0x52fbd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 194 | `0x52fbd7` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x52fbd7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x52fbde` | **CBRANCH** | `` | `(ram, 0x52fc06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x52fbe0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x52fbe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x80, 2)` | Integer equality comparison (==) |
| 199 | `0x52fbe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x52fbe4` | **CBRANCH** | `` | `(ram, 0x52fbfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x52fbe6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d8, 4)` | Integer addition |
| 202 | `0x52fbe6` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 203 | `0x52fbe6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 204 | `0x52fbe6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 205 | `0x52fbe6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x52fbed` | **CBRANCH** | `` | `(ram, 0x52fbfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x52fbf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff80, 2)` | Store value to memory address |
| 208 | `0x52fbf4` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x52fbf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x52fbf8` | **BRANCH** | `` | `(ram, 0x52fc0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x52fbfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 212 | `0x52fbfa` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x52fbfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x52fbfe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d8, 4)` | Integer addition |
| 215 | `0x52fbfe` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 216 | `0x52fbfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 217 | `0x52fbfe` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x52fbfe` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x52fc0b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf90, 4)` | Integer addition |
| 220 | `0x52fc0b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 221 | `0x52fc0b` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 222 | `0x52fc0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 223 | `0x52fc0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 224 | `0x52fc0b` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x52fc0b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x52fc12` | **CBRANCH** | `` | `(ram, 0x52fc35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x52fc14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x52fc14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xff80, 2)` | Integer equality comparison (==) |
| 229 | `0x52fc14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x52fc18` | **CBRANCH** | `` | `(ram, 0x52fc29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x52fc1a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d8, 4)` | Integer addition |
| 232 | `0x52fc1a` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 233 | `0x52fc1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 234 | `0x52fc1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 235 | `0x52fc1a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x52fc21` | **CBRANCH** | `` | `(ram, 0x52fc29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x52fc23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 2)` | Store value to memory address |
| 238 | `0x52fc23` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x52fc23` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x52fc27` | **BRANCH** | `` | `(ram, 0x52fc35, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x52fc29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 242 | `0x52fc29` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x52fc29` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x52fc2d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d8, 4)` | Integer addition |
| 245 | `0x52fc2d` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 246 | `0x52fc2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 247 | `0x52fc2d` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x52fc2d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x52fc35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6818, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 250 | `0x52fc35` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x52fc3c` | **CBRANCH** | `` | `(ram, 0x52fc97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x52fc3e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11d0, 4)` | Integer addition |
| 253 | `0x52fc3e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 254 | `0x52fc3e` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 255 | `0x52fc3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 256 | `0x52fc3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 257 | `0x52fc3e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x52fc45` | **CBRANCH** | `` | `(ram, 0x52fc68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x52fc47` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x52fc47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xff80, 2)` | Integer equality comparison (==) |
| 261 | `0x52fc47` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x52fc4b` | **CBRANCH** | `` | `(ram, 0x52fc5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x52fc4d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12dc, 4)` | Integer addition |
| 264 | `0x52fc4d` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 265 | `0x52fc4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 266 | `0x52fc4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 267 | `0x52fc4d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x52fc54` | **CBRANCH** | `` | `(ram, 0x52fc5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x52fc56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 2)` | Store value to memory address |
| 270 | `0x52fc56` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x52fc56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x52fc5a` | **BRANCH** | `` | `(ram, 0x52fc68, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x52fc5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 274 | `0x52fc5c` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x52fc5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x52fc60` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12dc, 4)` | Integer addition |
| 277 | `0x52fc60` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 278 | `0x52fc60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 279 | `0x52fc60` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x52fc60` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x52fc68` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11f0, 4)` | Integer addition |
| 282 | `0x52fc68` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 283 | `0x52fc68` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 284 | `0x52fc68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 285 | `0x52fc68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 286 | `0x52fc68` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x52fc68` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x52fc6f` | **CBRANCH** | `` | `(ram, 0x52fc97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x52fc71` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x52fc71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x80, 2)` | Integer inequality comparison (!=) |
| 291 | `0x52fc71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x52fc75` | **CBRANCH** | `` | `(ram, 0x52fc8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x52fc77` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12dc, 4)` | Integer addition |
| 294 | `0x52fc77` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 295 | `0x52fc77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 296 | `0x52fc77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 297 | `0x52fc77` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x52fc7e` | **CBRANCH** | `` | `(ram, 0x52fc8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x52fc80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff80, 2)` | Store value to memory address |
| 300 | `0x52fc80` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x52fc80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x52fc88` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 303 | `0x52fc88` | **COPY** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x52fc8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 305 | `0x52fc8b` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x52fc8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x52fc8f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12dc, 4)` | Integer addition |
| 308 | `0x52fc8f` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 309 | `0x52fc8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 310 | `0x52fc8f` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x52fc8f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x52fc97` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x52fc9b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 314 | `0x52fc9b` | **COPY** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |