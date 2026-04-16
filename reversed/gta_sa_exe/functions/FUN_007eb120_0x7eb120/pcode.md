# P-code Listing: `FUN_007eb120`

> **Function:** `FUN_007eb120` | **Entry:** `0x7eb120` | **Total ops:** 219

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eb12c` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x7eb12c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7eb12c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7eb130` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 4 | `0x7eb130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7eb130` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7eb133` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x7eb133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7eb133` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7eb140` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 10 | `0x7eb140` | **CBRANCH** | `` | `(ram, 0x7eb145, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7eb142` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 12 | `0x7eb142` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7eb142` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7eb145` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x7eb145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7eb145` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7eb145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7eb148` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000121, 4)` | Integer subtraction |
| 19 | `0x7eb148` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 20 | `0x7eb148` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7eb14c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000125, 4)` | Unsigned integer less-than (<) |
| 22 | `0x7eb14c` | **CBRANCH** | `` | `(ram, 0x7eb150, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7eb14c` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 24 | `0x7eb14c` | **CAST** | `(unique, 0x10000125, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7eb14e` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7eb150` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x7eb150` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x7eb152` | **CBRANCH** | `` | `(ram, 0x7eb163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7eb154` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xfffffffb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x7eb159` | **CBRANCH** | `` | `(ram, 0x7eb163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7eb15b` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7eb163` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x7eb163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7eb163` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7eb163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7eb166` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x7eb168` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 38 | `0x7eb16a` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0x7eb16a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 40 | `0x7eb16a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7eb16d` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x7eb16d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 43 | `0x7eb16d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7eb170` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 45 | `0x7eb170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7eb170` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7eb173` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x7eb175` | **CBRANCH** | `` | `(ram, 0x7eb188, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7eb177` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 50 | `0x7eb177` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7eb177` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7eb17d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| | | | | | |
| 53 | `0x7eb17f` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 54 | `0x7eb17f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 55 | `0x7eb17f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7eb185` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 57 | `0x7eb185` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 58 | `0x7eb185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7eb192` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x7eb192` | **COPY** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 61 | `0x7eb192` | **COPY** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7eb195` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x7eb195` | **CBRANCH** | `` | `(ram, 0x7eb197, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7eb195` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 65 | `0x7eb195` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 66 | `0x7eb195` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 67 | `0x7eb195` | **BRANCH** | `` | `(ram, 0x7eb195, 1)` | Unconditional jump to target address |
| 68 | `0x7eb195` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7eb195` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7eb195` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7eb195` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7eb195` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7eb195` | **COPY** | `(unique, 0x100000e5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 74 | `0x7eb195` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7eb19d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x7eb1a0` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (register, 0x14, 4)` | Integer addition |
| 77 | `0x7eb1a0` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 78 | `0x7eb1a0` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 79 | `0x7eb1a0` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 80 | `0x7eb1a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7eb1a2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x7eb1a2` | **CBRANCH** | `` | `(ram, 0x7eb1a4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7eb1a2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 84 | `0x7eb1a2` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x1000014d, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x7eb1a2` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x7eb1a2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 87 | `0x7eb1a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000161, 4), (unique, 0x12...` | Store value to memory address |
| 88 | `0x7eb1a2` | **BRANCH** | `` | `(ram, 0x7eb1a2, 1)` | Unconditional jump to target address |
| 89 | `0x7eb1a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7eb1a2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7eb1a2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7eb1a2` | **COPY** | `(unique, 0x100000dd, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 93 | `0x7eb1a2` | **COPY** | `(unique, 0x100000fd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 94 | `0x7eb1a2` | **CAST** | `(unique, 0x1000014d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 95 | `0x7eb1a2` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| 96 | `0x7eb1a2` | **CAST** | `(unique, 0x10000155, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 97 | `0x7eb1a2` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| 98 | `0x7eb1a2` | **CAST** | `(unique, 0x1000015d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 99 | `0x7eb1a2` | **CAST** | `(unique, 0x10000161, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7eb1a8` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 101 | `0x7eb1a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7eb1a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7eb1ab` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4), (register, 0x14, 4)` | Integer addition |
| 104 | `0x7eb1ab` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 105 | `0x7eb1ab` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7eb1ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x7eb1b3` | **CBRANCH** | `` | `(ram, 0x7eb23a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7eb1b9` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 109 | `0x7eb1b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x7eb1b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7eb1bc` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 112 | `0x7eb1bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7eb1bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7eb1bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x7eb1c5` | **CBRANCH** | `` | `(ram, 0x7eb1ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7eb1c7` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 117 | `0x7eb1c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 118 | `0x7eb1c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7eb1ce` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 120 | `0x7eb1ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x7eb1ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7eb1d1` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x10000181, 4)` | Integer subtraction |
| 123 | `0x7eb1d1` | **CAST** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7eb1d3` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 125 | `0x7eb1d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x7eb1d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7eb1d8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 128 | `0x7eb1d8` | **CBRANCH** | `` | `(ram, 0x7eb1dc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7eb1d8` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7eb1da` | **COPY** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7eb1dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x7eb1dc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000bd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x7eb1de` | **CBRANCH** | `` | `(ram, 0x7eb1ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7eb1e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xfffffffb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x7eb1e5` | **CBRANCH** | `` | `(ram, 0x7eb1ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7eb1e7` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7eb1ef` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x7eb1ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7eb1ef` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7eb1ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7eb1f2` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 142 | `0x7eb1f4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 143 | `0x7eb1f6` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 144 | `0x7eb1f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 145 | `0x7eb1f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7eb1f9` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x7eb1f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 148 | `0x7eb1f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7eb1fc` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 150 | `0x7eb1fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7eb1fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7eb1ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x7eb201` | **CBRANCH** | `` | `(ram, 0x7eb214, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x7eb203` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 155 | `0x7eb203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7eb203` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7eb209` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| | | | | | |
| 158 | `0x7eb20b` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 159 | `0x7eb20b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 160 | `0x7eb20b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7eb211` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 162 | `0x7eb211` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 163 | `0x7eb211` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7eb21e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x7eb21e` | **COPY** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 166 | `0x7eb21e` | **COPY** | `(unique, 0x100000f1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7eb221` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x7eb221` | **CBRANCH** | `` | `(ram, 0x7eb223, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 169 | `0x7eb221` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 170 | `0x7eb221` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 171 | `0x7eb221` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 172 | `0x7eb221` | **BRANCH** | `` | `(ram, 0x7eb221, 1)` | Unconditional jump to target address |
| 173 | `0x7eb221` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7eb221` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7eb221` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7eb221` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7eb221` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7eb221` | **COPY** | `(unique, 0x100000d5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 179 | `0x7eb221` | **COPY** | `(unique, 0x100000f5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x7eb223` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a5, 4), (register, 0x14, 4)` | Integer addition |
| 181 | `0x7eb223` | **CAST** | `(unique, 0x100001a5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 182 | `0x7eb223` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7eb22f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 184 | `0x7eb232` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (register, 0x14, 4)` | Integer addition |
| 185 | `0x7eb232` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 186 | `0x7eb232` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 187 | `0x7eb232` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 188 | `0x7eb232` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x7eb234` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x7eb234` | **CBRANCH** | `` | `(ram, 0x7eb236, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7eb234` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 192 | `0x7eb234` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001b5, 4), (const, 0x1, 4)` | Integer addition |
| 193 | `0x7eb234` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001bd, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x7eb234` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001c5, 4)` | Load value from memory address |
| 195 | `0x7eb234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c9, 4), (unique, 0x12...` | Store value to memory address |
| 196 | `0x7eb234` | **BRANCH** | `` | `(ram, 0x7eb234, 1)` | Unconditional jump to target address |
| 197 | `0x7eb234` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7eb234` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7eb234` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e9, 4), (unique, 0x100000ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7eb234` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 201 | `0x7eb234` | **COPY** | `(unique, 0x100000ed, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 202 | `0x7eb234` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 203 | `0x7eb234` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| 204 | `0x7eb234` | **CAST** | `(unique, 0x100001bd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 205 | `0x7eb234` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| 206 | `0x7eb234` | **CAST** | `(unique, 0x100001c5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 207 | `0x7eb234` | **CAST** | `(unique, 0x100001c9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7eb23a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7eb23a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7eb23a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x7eb244` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 212 | `0x7eb244` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 213 | `0x7eb244` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7eb247` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 215 | `0x7eb247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 216 | `0x7eb247` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7eb24a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7eb251` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |