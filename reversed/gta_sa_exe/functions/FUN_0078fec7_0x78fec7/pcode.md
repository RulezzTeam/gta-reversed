# P-code Listing: `FUN_0078fec7`

> **Function:** `FUN_0078fec7` | **Entry:** `0x78fec7` | **Total ops:** 616

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00788a0a` | `0x788a0a` | — | [method.md](../FUN_00788a0a_0x788a0a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78fec7` | **COPY** | `(unique, 0x1000023a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x78fec7` | **COPY** | `(unique, 0x1000023e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x78fecd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x78fedd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x78fee4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 5 | `0x78fee4` | **COPY** | `(unique, 0x10000262, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x78feeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 7 | `0x78feeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 8 | `0x78feeb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000262, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x78feeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x78feeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x78feeb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x78feeb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x78feee` | **CBRANCH** | `` | `(ram, 0x78ff42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x78fef0` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x78fef4` | **CBRANCH** | `` | `(ram, 0x78ff42, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x78fef8` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000296, 4), (unique, 0x1000029a, 4)` | Integer subtraction |
| 17 | `0x78fef8` | **CAST** | `(unique, 0x10000296, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 18 | `0x78fef8` | **CAST** | `(unique, 0x1000029a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x78fefe` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | Integer subtraction |
| | | | | | |
| 20 | `0x78ff01` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000170, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x78ff04` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000029e, 4)` | Direct copy/assignment of a value |
| 22 | `0x78ff04` | **COPY** | `(unique, 0x10000266, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 23 | `0x78ff04` | **CAST** | `(unique, 0x1000029e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x78ff07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 25 | `0x78ff07` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x78ff07` | **MULTIEQUAL** | `(unique, 0x10000170, 4)` | `(unique, 0x10000266, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x78ff09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x78ff0c` | **CBRANCH** | `` | `(ram, 0x78ff3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x78ff11` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x78ff11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x78ff11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x78ff14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x78ff16` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x78ff16` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x78ff16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x78ff16` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x78ff19` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x78ff19` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 39 | `0x78ff19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 40 | `0x78ff19` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x78ff1c` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x78ff1c` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x78ff1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x78ff1f` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 45 | `0x78ff1f` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x78ff1f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point equality comparison |
| 47 | `0x78ff1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x78ff2a` | **CBRANCH** | `` | `(ram, 0x78ff3c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x78ff2c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 50 | `0x78ff35` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(register, 0x0, 4), (unique, 0x100002b6, 4)` | Integer addition |
| 51 | `0x78ff35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 52 | `0x78ff35` | **CAST** | `(unique, 0x100002b6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 53 | `0x78ff35` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x78ff38` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100002be, 4)` | Integer addition |
| 55 | `0x78ff38` | **CAST** | `(unique, 0x100002be, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 56 | `0x78ff38` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x78ff3a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 58 | `0x78ff3a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 59 | `0x78ff3a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 60 | `0x78ff3f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x78ff3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x78ff40` | **CBRANCH** | `` | `(ram, 0x78ff07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x78ff42` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x78ff42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x78ff45` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 66 | `0x78ff49` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x78ff4c` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002c6, 4), (const, 0xffffffff, 4)` | Integer addition |
| 68 | `0x78ff4c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 69 | `0x78ff4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x78ff4c` | **CAST** | `(unique, 0x100002c6, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 71 | `0x78ff4c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x78ff4f` | **CBRANCH** | `` | `(ram, 0x78feeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x78ff54` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x78ff59` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100002ce, 4), (unique, 0x100002d2, 4)` | Integer subtraction |
| 75 | `0x78ff59` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 76 | `0x78ff59` | **CAST** | `(unique, 0x100002ce, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 77 | `0x78ff59` | **CAST** | `(unique, 0x100002d2, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x78ff5c` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x78ff5f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x78ff64` | **COPY** | `(unique, 0x1000024a, 4)` | `(unique, 0x1000023e, 4)` | Direct copy/assignment of a value |
| 81 | `0x78ff64` | **COPY** | `(unique, 0x10000256, 4)` | `(unique, 0x1000023e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x78ff66` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000024a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x78ff66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000256, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x78ff66` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x78ff66` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x78ff66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x78ff69` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0xa300, 4), (unique, 0x100002d6, 4)` | Integer addition |
| 88 | `0x78ff69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 89 | `0x78ff69` | **CAST** | `(unique, 0x100002d6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 90 | `0x78ff69` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x78ff6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x78ff6f` | **CBRANCH** | `` | `(ram, 0x78ff96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x78ff74` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0xa300, 4), (unique, 0x100002de, 4)` | Integer addition |
| 94 | `0x78ff74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 95 | `0x78ff74` | **CAST** | `(unique, 0x100002de, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 96 | `0x78ff74` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x78ff77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x78ff79` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 99 | `0x78ff7e` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 100 | `0x78ff7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x78ff7e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 102 | `0x78ff7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x78ff7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x78ff85` | **CBRANCH** | `` | `(ram, 0x78ff8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x78ff87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 106 | `0x78ff87` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| 107 | `0x78ff87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x78ff89` | **CBRANCH** | `` | `(ram, 0x790006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x78ff8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 110 | `0x78ff8b` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 111 | `0x78ff8d` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002ea, 4), (const, 0x1, 4)` | Integer addition |
| 112 | `0x78ff8d` | **CAST** | `(unique, 0x100002ea, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 113 | `0x78ff8d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x78ff93` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x78ff96` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 116 | `0x78ff96` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 117 | `0x78ff96` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x78ff96` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x78ff96` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x78ff99` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x78ff9c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 122 | `0x78ffa0` | **CBRANCH** | `` | `(ram, 0x78ff66, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x78ffa4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x78ffa7` | **CBRANCH** | `` | `(ram, 0x7902cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x78ffad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x78ffb1` | **CBRANCH** | `` | `(ram, 0x790070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x78ffba` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 128 | `0x78ffba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x78ffba` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 130 | `0x78ffba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x78ffba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x78ffc1` | **CBRANCH** | `` | `(ram, 0x790070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 133 | `0x78ffc1` | **COPY** | `(unique, 0x1000025e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x78ffca` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x78ffca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000025a, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x78ffcc` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x78ffcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 138 | `0x78ffcf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x78ffcf` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x78ffcf` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x78ffd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x78ffd5` | **CBRANCH** | `` | `(ram, 0x78fff5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x78ffda` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 144 | `0x78ffda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x78ffda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x78ffdd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 147 | `0x78ffdd` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 148 | `0x78ffdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 149 | `0x78ffdd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x78ffe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023a, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x78ffe2` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 152 | `0x78ffe2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x78ffe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x78ffe5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 155 | `0x78ffe5` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 156 | `0x78ffe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 157 | `0x78ffe5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x78ffe8` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 159 | `0x78ffe8` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x78ffe8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point equality comparison |
| 161 | `0x78ffe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x78fff0` | **CBRANCH** | `` | `(ram, 0x790010, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x78fff2` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(unique, 0x100003a6, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x78fff2` | **CAST** | `(unique, 0x100003a6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 165 | `0x78fff2` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x78fff5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 167 | `0x78fff5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x78fff6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 169 | `0x78fff9` | **CBRANCH** | `` | `(ram, 0x78ffcf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x78fffb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x78ffff` | **CBRANCH** | `` | `(ram, 0x790015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x790001` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x790004` | **BRANCH** | `` | `(ram, 0x78ffca, 1)` | Unconditional jump to target address |
| 174 | `0x790004` | **COPY** | `(unique, 0x1000025a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x790010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 176 | `0x790010` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x790013` | **BRANCH** | `` | `(ram, 0x790069, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x790018` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x79001a` | **COPY** | `(unique, 0x10000252, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x79001c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x79001c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000252, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x79001c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x79001e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x790020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 185 | `0x790020` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 186 | `0x790020` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x790020` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x790020` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x790024` | **CBRANCH** | `` | `(ram, 0x790027, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x790026` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 191 | `0x790027` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x790027` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x790028` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 194 | `0x79002b` | **CBRANCH** | `` | `(ram, 0x790020, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x79002d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x79002f` | **CBRANCH** | `` | `(ram, 0x79003d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x790031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x790031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 199 | `0x790031` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x790035` | **CBRANCH** | `` | `(ram, 0x79005b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x790037` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 202 | `0x790038` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x79003b` | **BRANCH** | `` | `(ram, 0x79001c, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x79003d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x79003f` | **COPY** | `(unique, 0x1000024e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x790041` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x790041` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000024e, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x790041` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x790043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 210 | `0x790043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 211 | `0x790043` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x790043` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x790047` | **CBRANCH** | `` | `(ram, 0x790055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x790049` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 215 | `0x79004a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 216 | `0x79004d` | **CBRANCH** | `` | `(ram, 0x790043, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x79004f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 218 | `0x790050` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x790053` | **BRANCH** | `` | `(ram, 0x790041, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x790055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023a, 4)` | Load value from memory address |
| | | | | | |
| 221 | `0x790059` | **BRANCH** | `` | `(ram, 0x790060, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x79005b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023a, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x79005d` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x790060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x790060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x790060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x790064` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x788a0a, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 228 | `0x790064` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x790064` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x790064` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x790064` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x790069` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023a, 4), (register, 0x...` | Store value to memory address |
| 233 | `0x790069` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x79006b` | **BRANCH** | `` | `(ram, 0x7902cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x790073` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 236 | `0x790073` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x790073` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 238 | `0x790073` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 239 | `0x790073` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x79007a` | **CBRANCH** | `` | `(ram, 0x7901b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 241 | `0x79007a` | **COPY** | `(unique, 0x10000292, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x790083` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x790087` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x79008a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x79008d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x790090` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 247 | `0x790090` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x790090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x790090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x790090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x790093` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x790096` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x790099` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x79009b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x79009b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x79009b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x79009b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x79009e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 259 | `0x79009e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x1c, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x7900a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x7900a4` | **CBRANCH** | `` | `(ram, 0x7900e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x7900a6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 263 | `0x7900a9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x7900ae` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x7900ae` | **CBRANCH** | `` | `(ram, 0x7900e6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x7900b3` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x7900b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x7900b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x7900b6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 270 | `0x7900b6` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 271 | `0x7900b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 272 | `0x7900b6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x7900b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 274 | `0x7900b9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7900b9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000023a, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x7900bc` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 277 | `0x7900bc` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x7900bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x7900bf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 280 | `0x7900bf` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 281 | `0x7900bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 282 | `0x7900bf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x7900c2` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 284 | `0x7900c2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x7900c2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point equality comparison |
| 286 | `0x7900c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7900ca` | **CBRANCH** | `` | `(ram, 0x7900d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x7900cc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 289 | `0x7900cd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 290 | `0x7900d0` | **CBRANCH** | `` | `(ram, 0x7900b9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x7900d7` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 292 | `0x7900d7` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 293 | `0x7900d7` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 294 | `0x7900dc` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Bitwise AND |
| 295 | `0x7900dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x7900de` | **CBRANCH** | `` | `(ram, 0x7900e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x7900e0` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 298 | `0x7900e3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 299 | `0x7900e6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 300 | `0x7900e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7900e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7900e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x7900e7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 304 | `0x7900ea` | **CBRANCH** | `` | `(ram, 0x79009b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x7900ef` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000030e, 4), (stack, 0xfffffffffffffff4, 4)` | Integer subtraction |
| 306 | `0x7900ef` | **CAST** | `(unique, 0x1000030e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7900f5` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 308 | `0x7900fb` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 309 | `0x7900fb` | **CBRANCH** | `` | `(ram, 0x79010b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x7900fb` | **COPY** | `(unique, 0x1000026a, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x7900fd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 312 | `0x790100` | **CBRANCH** | `` | `(ram, 0x79010b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 313 | `0x790100` | **COPY** | `(unique, 0x1000026e, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x790108` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x10000312, 4)` | Direct copy/assignment of a value |
| 315 | `0x790108` | **COPY** | `(unique, 0x10000272, 4)` | `(unique, 0x10000316, 4)` | Direct copy/assignment of a value |
| 316 | `0x790108` | **CAST** | `(unique, 0x10000312, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 317 | `0x790108` | **CAST** | `(unique, 0x10000316, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x79010b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x79010b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000026a, 4), (unique, 0x1000026e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x79010d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x79010f` | **CBRANCH** | `` | `(ram, 0x79011d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x790111` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 323 | `0x790114` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x790118` | **BRANCH** | `` | `(ram, 0x790090, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x79011d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x790122` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 327 | `0x790122` | **CBRANCH** | `` | `(ram, 0x7902cf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x79012e` | **INT_MULT** | `(unique, 0x100001da, 4)` | `(unique, 0x1000031a, 4), (const, 0x4, 4)` | Integer multiplication |
| 329 | `0x79012e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x100001da, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x79012e` | **CAST** | `(unique, 0x1000031a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x790134` | **BRANCH** | `` | `(ram, 0x79013b, 1)` | Unconditional jump to target address |
| | | | | | |
| 332 | `0x79013b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 333 | `0x79013b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x79013b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x79013b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x79013b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x79013b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x79013b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x79013b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000292, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x79013f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x790141` | **BRANCH** | `` | `(ram, 0x790146, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x790146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 343 | `0x790146` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x790146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x790146` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x1c, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x790149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x79014c` | **CBRANCH** | `` | `(ram, 0x790158, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x79014e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x790151` | **CBRANCH** | `` | `(ram, 0x790174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 350 | `0x790151` | **COPY** | `(unique, 0x10000276, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x790156` | **BRANCH** | `` | `(ram, 0x790174, 1)` | Unconditional jump to target address |
| 352 | `0x790156` | **COPY** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000332, 4)` | Direct copy/assignment of a value |
| 353 | `0x790156` | **CAST** | `(unique, 0x10000332, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x79015b` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Integer addition |
| 355 | `0x79015b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x79015b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x79015e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 358 | `0x79015e` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 359 | `0x79015e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 360 | `0x79015e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x790161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 362 | `0x790161` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000023a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x790164` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 364 | `0x790164` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x790164` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x790167` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 367 | `0x790167` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 368 | `0x790167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 369 | `0x790167` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x79016a` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 371 | `0x79016a` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x79016a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point equality comparison |
| 373 | `0x79016a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x790172` | **CBRANCH** | `` | `(ram, 0x79017c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x790174` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 376 | `0x790174` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000276, 4), (unique, 0x1000027a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x790175` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 378 | `0x790178` | **CBRANCH** | `` | `(ram, 0x790143, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x79017c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 380 | `0x79017c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000023a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x790189` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x788a0a, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 382 | `0x790189` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x790189` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x790189` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x790189` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x790189` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x790189` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x790189` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x79018e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 390 | `0x79018e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000023a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x790191` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 392 | `0x790191` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x790191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x790191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x790191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x790191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x790191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x790191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x790191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x790194` | **CBRANCH** | `` | `(ram, 0x7901ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x790196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 402 | `0x790196` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000023a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 403 | `0x7901a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x788a0a, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 404 | `0x7901a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7901a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7901a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7901a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7901a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7901a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7901a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x7901aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 412 | `0x7901aa` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000023a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x7901ad` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 414 | `0x7901ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7901ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7901ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7901ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7901ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7901ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 420 | `0x7901ae` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 421 | `0x7901b1` | **CBRANCH** | `` | `(ram, 0x790136, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x7901bf` | **PTRSUB** | `(unique, 0x10000202, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x7901bf` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000336, 4), (unique, 0x1000033a, 4)` | Integer subtraction |
| 424 | `0x7901bf` | **CAST** | `(unique, 0x10000336, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| 425 | `0x7901bf` | **CAST** | `(unique, 0x1000033a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x7901c1` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 427 | `0x7901c1` | **COPY** | `(unique, 0x10000246, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x7901c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 429 | `0x7901c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000246, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7901c2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x87300, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7901c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x7901c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000292, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 433 | `0x7901c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 434 | `0x7901c7` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(register, 0x4, 4), (unique, 0x1000033e, 4)` | Integer addition |
| 435 | `0x7901c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 436 | `0x7901c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7901c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7901c7` | **CAST** | `(unique, 0x1000033e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 439 | `0x7901c7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x7901ca` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x7901cd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 442 | `0x7901cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 443 | `0x7901ce` | **CBRANCH** | `` | `(ram, 0x7901c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x7901d0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x7901d5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 446 | `0x7901d5` | **CBRANCH** | `` | `(ram, 0x7901f8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x7901d7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 448 | `0x7901d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 449 | `0x7901d9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000023e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x7901dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 451 | `0x7901df` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 452 | `0x7901df` | **INT_LEFT** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 453 | `0x7901df` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 454 | `0x7901e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 455 | `0x7901e1` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Bitwise AND |
| 456 | `0x7901e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 457 | `0x7901e3` | **CBRANCH** | `` | `(ram, 0x7901ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x7901e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 459 | `0x7901e5` | **PTRSUB** | `(unique, 0x1000021a, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x7901e5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000021a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x7901e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 462 | `0x7901e9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x7901ec` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 464 | `0x7901ed` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 465 | `0x7901f0` | **CBRANCH** | `` | `(ram, 0x7901dc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x7901f2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 467 | `0x7901f3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 468 | `0x7901f6` | **CBRANCH** | `` | `(ram, 0x7901d7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x7901fa` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x7901fd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x790201` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000023e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x790201` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x790201` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x790204` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x10000346, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 475 | `0x790204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 476 | `0x790204` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 477 | `0x790204` | **CAST** | `(unique, 0x10000346, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 478 | `0x790204` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x790208` | **CBRANCH** | `` | `(ram, 0x790216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x79020d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 481 | `0x79020d` | **INT_LEFT** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 482 | `0x79020d` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 483 | `0x79020f` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x1000034e, 4), (const, 0x1, 4)` | Integer addition |
| 484 | `0x79020f` | **CAST** | `(unique, 0x1000034e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 485 | `0x79020f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x790212` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 487 | `0x790214` | **BRANCH** | `` | `(ram, 0x790218, 1)` | Unconditional jump to target address |
| | | | | | |
| 488 | `0x790216` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 489 | `0x790218` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 490 | `0x790218` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 491 | `0x790219` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x79021c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 493 | `0x79021f` | **CBRANCH** | `` | `(ram, 0x790201, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x790224` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x79022a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x79022d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x790230` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000356, 4), (unique, 0x1000035a, 4)` | Integer subtraction |
| 498 | `0x790230` | **COPY** | `(unique, 0x10000242, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 499 | `0x790230` | **CAST** | `(unique, 0x10000356, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 500 | `0x790230` | **CAST** | `(unique, 0x1000035a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x790232` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 502 | `0x790232` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000242, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x790232` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x790232` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x790232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x790232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 507 | `0x790234` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x790237` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x79023c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x790243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 511 | `0x790243` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x790243` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x790243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x790243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x790243` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 516 | `0x790245` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 517 | `0x790248` | **CBRANCH** | `` | `(ram, 0x79024d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x79024a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 519 | `0x79024d` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(register, 0x4, 4), (unique, 0x1000035e, 4)` | Integer addition |
| 520 | `0x79024d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 521 | `0x79024d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x79024d` | **CAST** | `(unique, 0x1000035e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 523 | `0x79024d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x790250` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 525 | `0x790253` | **CBRANCH** | `` | `(ram, 0x790279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x790255` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 527 | `0x790258` | **CBRANCH** | `` | `(ram, 0x79025d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x79025a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 529 | `0x79025b` | **BRANCH** | `` | `(ram, 0x790279, 1)` | Unconditional jump to target address |
| | | | | | |
| 530 | `0x790260` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Integer addition |
| 531 | `0x790260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x790260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x790263` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 534 | `0x790263` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 535 | `0x790263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 536 | `0x790263` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x790266` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 538 | `0x790266` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 539 | `0x790266` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 540 | `0x790266` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x790269` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 542 | `0x790269` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x790269` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x79026c` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 545 | `0x79026c` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x79026c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point equality comparison |
| 547 | `0x79026c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x790274` | **CBRANCH** | `` | `(ram, 0x790279, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x790276` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x1000037a, 4), (const, 0x1, 4)` | Integer addition |
| 550 | `0x790276` | **CAST** | `(unique, 0x1000037a, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 551 | `0x790276` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x790279` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x790279` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x790279` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x79027c` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x10000382, 4), (const, 0xffffffff, 4)` | Integer addition |
| 556 | `0x79027c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 557 | `0x79027c` | **CAST** | `(unique, 0x10000382, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 558 | `0x79027c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x79027f` | **CBRANCH** | `` | `(ram, 0x790243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x790284` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000038a, 4), (register, 0xc, 4)` | Integer addition |
| 561 | `0x790284` | **CAST** | `(unique, 0x1000038a, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x790286` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000038e, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| 563 | `0x790286` | **CAST** | `(unique, 0x1000038e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x790289` | **CBRANCH** | `` | `(ram, 0x790299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 565 | `0x790289` | **COPY** | `(unique, 0x1000027e, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x79028b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 567 | `0x79028e` | **CBRANCH** | `` | `(ram, 0x790299, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 568 | `0x79028e` | **COPY** | `(unique, 0x10000282, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x790296` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 570 | `0x790296` | **COPY** | `(unique, 0x10000286, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x790299` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 572 | `0x790299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000027e, 4), (unique, 0x10000282, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x790299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x79029b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 575 | `0x79029e` | **CBRANCH** | `` | `(ram, 0x7902aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 576 | `0x79029e` | **COPY** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x7902a0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 578 | `0x7902a3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Integer addition |
| | | | | | |
| 579 | `0x7902a8` | **BRANCH** | `` | `(ram, 0x790232, 1)` | Unconditional jump to target address |
| | | | | | |
| 580 | `0x7902aa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7902aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000019a, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7902aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7902aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7902aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7902aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x7902aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 587 | `0x7902ad` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x7902b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 589 | `0x7902b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 590 | `0x7902b5` | **CBRANCH** | `` | `(ram, 0x7902c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x7902c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x788a0a, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 592 | `0x7902c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7902c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7902c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7902c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7902c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7902c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x7902c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 599 | `0x7902c9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 600 | `0x7902c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7902c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7902c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7902c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7902c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7902c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 606 | `0x7902ca` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 607 | `0x7902cd` | **CBRANCH** | `` | `(ram, 0x7902aa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x7902d1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 609 | `0x7902d1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 610 | `0x7902d1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 611 | `0x7902d1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x7902d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 613 | `0x7902d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 614 | `0x7902d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 615 | `0x7902d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |