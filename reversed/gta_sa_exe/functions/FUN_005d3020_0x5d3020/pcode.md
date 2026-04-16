# P-code Listing: `FUN_005d3020`

> **Function:** `FUN_005d3020` | **Entry:** `0x5d3020` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3024` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 1 | `0x5d3024` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5d3024` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5d3027` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 4 | `0x5d3029` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (const, 0x4d, 4)` | Integer addition |
| 5 | `0x5d3029` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5d3029` | **CAST** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x5d3029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5d302c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5d302c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 10 | `0x5d302f` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x4e, 4)` | Integer addition |
| 11 | `0x5d302f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5d302f` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x5d302f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5d3032` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5d3032` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 16 | `0x5d3035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x5d3037` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5d3037` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000068, 4), (unique, 0x17...` | Store value to memory address |
| 19 | `0x5d3037` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5d303a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5d303a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5d303d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5d303d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4), (unique, 0x17...` | Store value to memory address |
| 24 | `0x5d303d` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5d3040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5d3040` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5d3043` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5d3043` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000070, 4), (unique, 0x17...` | Store value to memory address |
| 29 | `0x5d3043` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5d3046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5d3046` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5d3049` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5d3049` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (unique, 0x17...` | Store value to memory address |
| 34 | `0x5d3049` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5d304c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5d304c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5d304f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5d304f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (unique, 0x17...` | Store value to memory address |
| 39 | `0x5d304f` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5d3052` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x5d3052` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5d3055` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5d3055` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4), (unique, 0x17...` | Store value to memory address |
| 44 | `0x5d3055` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5d3058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5d3058` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5d305b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5d305b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000080, 4), (unique, 0x17...` | Store value to memory address |
| 49 | `0x5d305b` | **CAST** | `(unique, 0x10000080, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5d305e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5d305e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5d3061` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5d3061` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000084, 4), (unique, 0x17...` | Store value to memory address |
| 54 | `0x5d3061` | **CAST** | `(unique, 0x10000084, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5d3064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5d3064` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5d3067` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5d3067` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000088, 4), (unique, 0x17...` | Store value to memory address |
| 59 | `0x5d3067` | **CAST** | `(unique, 0x10000088, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5d306a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5d306a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5d306d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5d306d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4), (unique, 0x17...` | Store value to memory address |
| 64 | `0x5d306d` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5d3070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5d3070` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5d3073` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5d3073` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000090, 4), (unique, 0x17...` | Store value to memory address |
| 69 | `0x5d3073` | **CAST** | `(unique, 0x10000090, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5d3076` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5d3076` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x5d3079` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5d3079` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000094, 4), (unique, 0x17...` | Store value to memory address |
| 74 | `0x5d3079` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5d307c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5d307c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5d307f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5d307f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000098, 4), (unique, 0x17...` | Store value to memory address |
| 79 | `0x5d307f` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5d3082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x5d3082` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x5d3085` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5d3085` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4), (unique, 0x17...` | Store value to memory address |
| 84 | `0x5d3085` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5d3088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5d3088` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5d308d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5d308d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4), (unique, 0x17...` | Store value to memory address |
| 89 | `0x5d308d` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5d3090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5d3090` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5d3093` | **PTRADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5d3093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5d3099` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5d3099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4), (unique, 0x17...` | Store value to memory address |
| 96 | `0x5d3099` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5d309c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (unique, 0x10000050, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5d309c` | **INT_SUB** | `(unique, 0x10000050, 4)` | `(const, 0x44, 4), (unique, 0x100000ac, 4)` | Integer subtraction |
| 99 | `0x5d309c` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5d30a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 101 | `0x5d30a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x5d30a2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x100000b0, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 103 | `0x5d30a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 104 | `0x5d30a2` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5d30a5` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x5d30a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x5d30a8` | **CBRANCH** | `` | `(ram, 0x5d30a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5d30aa` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0x4f, 4)` | Integer addition |
| 109 | `0x5d30aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5d30aa` | **CAST** | `(unique, 0x100000b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 111 | `0x5d30aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5d30ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5d30ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 114 | `0x5d30b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |