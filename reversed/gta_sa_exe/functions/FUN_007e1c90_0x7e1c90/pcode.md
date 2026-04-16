# P-code Listing: `FUN_007e1c90`

> **Function:** `FUN_007e1c90` | **Entry:** `0x7e1c90` | **Total ops:** 500

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007e1410` | `0x7e1410` | — | [method.md](../FUN_007e1410_0x7e1410/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007e11e0` | `0x7e11e0` | — | [method.md](../FUN_007e11e0_0x7e11e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e1c90` | **COPY** | `(unique, 0x1000021c, 4)` | `(unique, 0x1000032c, 4)` | Direct copy/assignment of a value |
| 1 | `0x7e1c90` | **CAST** | `(unique, 0x1000032c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x7e1c95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7e1c97` | **CBRANCH** | `` | `(ram, 0x7e1f3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7e1cad` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(unique, 0x10000340, 4), (const, 0xac, 4)` | Integer addition |
| 5 | `0x7e1cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7e1cad` | **CAST** | `(unique, 0x10000340, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x7e1cad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7e1cb3` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(unique, 0x10000348, 4), (const, 0xb0, 4)` | Integer addition |
| 9 | `0x7e1cb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x7e1cb3` | **CAST** | `(unique, 0x10000348, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x7e1cb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7e1cb9` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000354, 4)` | Integer addition |
| 13 | `0x7e1cb9` | **CAST** | `(unique, 0x10000350, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 14 | `0x7e1cb9` | **CAST** | `(unique, 0x10000354, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 15 | `0x7e1cb9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7e1cbb` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(unique, 0x1000035c, 4), (const, 0x74, 4)` | Integer addition |
| 17 | `0x7e1cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 18 | `0x7e1cbb` | **CAST** | `(unique, 0x1000035c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x7e1cbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7e1cc2` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7e1cc7` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (unique, 0x10000364, 4)` | Integer subtraction |
| 22 | `0x7e1cc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x7e1cc7` | **CAST** | `(unique, 0x10000364, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7e1cc9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7e1ccb` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x10000368, 4), (const, 0x78, 4)` | Integer addition |
| 26 | `0x7e1ccb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 27 | `0x7e1ccb` | **CAST** | `(unique, 0x10000368, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 28 | `0x7e1ccb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7e1cce` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(unique, 0x10000370, 4), (const, 0x80, 4)` | Integer addition |
| 30 | `0x7e1cce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x7e1cce` | **CAST** | `(unique, 0x10000370, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x7e1cce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7e1cd4` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x10000378, 4), (const, 0x84, 4)` | Integer addition |
| 34 | `0x7e1cd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x7e1cd4` | **CAST** | `(unique, 0x10000378, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x7e1cd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7e1cda` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7e1cde` | **CBRANCH** | `` | `(ram, 0x7e1ecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7e1cde` | **COPY** | `(unique, 0x100002a4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7e1ce4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x74, 4)` | Integer addition |
| 41 | `0x7e1ce4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7e1ce4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a4, 4), (unique, 0x100002a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7e1ce4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x7e1cea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1410, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 45 | `0x7e1cf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x7e1cf8` | **CBRANCH** | `` | `(ram, 0x7e1d03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7e1cfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7e1cfd` | **CBRANCH** | `` | `(ram, 0x7e1e24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7e1d03` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x1000021c, 4), (const, 0x84, 4)` | Integer addition |
| 50 | `0x7e1d03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x7e1d03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7e1d09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x7e1d0b` | **CBRANCH** | `` | `(ram, 0x7e1d16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7e1d0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x7e1d10` | **CBRANCH** | `` | `(ram, 0x7e1e14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7e1d10` | **COPY** | `(unique, 0x100002a0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 57 | `0x7e1d10` | **COPY** | `(unique, 0x10000324, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7e1d16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x7e1d18` | **CBRANCH** | `` | `(ram, 0x7e1d6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7e1d1a` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x1000021c, 4), (const, 0xb0, 4)` | Integer addition |
| 61 | `0x7e1d1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x7e1d1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7e1d24` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x14, 4), (unique, 0x10000210, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7e1d24` | **INT_SUB** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 65 | `0x7e1d26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7e1d2b` | **CALL** | `(unique, 0x10000448, 4)` | `(ram, 0x7debd0, 8), (unique, 0x1000021c, 4), (unique, 0x6...` | Direct function call |
| 67 | `0x7e1d2b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7e1d30` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x1000021c, 4), (const, 0xac, 4)` | Integer addition |
| 69 | `0x7e1d30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x7e1d30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7e1d38` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000454, 4)` | Integer subtraction |
| 72 | `0x7e1d38` | **CAST** | `(unique, 0x10000450, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 73 | `0x7e1d38` | **CAST** | `(unique, 0x10000454, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7e1d3a` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (unique, 0x10000458, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7e1d3a` | **CAST** | `(unique, 0x10000458, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7e1d41` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000045c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x7e1d41` | **COPY** | `(unique, 0x10000290, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 78 | `0x7e1d41` | **COPY** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000460, 4)` | Direct copy/assignment of a value |
| 79 | `0x7e1d41` | **CAST** | `(unique, 0x1000045c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 80 | `0x7e1d41` | **CAST** | `(unique, 0x10000460, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7e1d44` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x7e1d44` | **CBRANCH** | `` | `(ram, 0x7e1d46, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7e1d44` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 84 | `0x7e1d44` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 85 | `0x7e1d44` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 86 | `0x7e1d44` | **BRANCH** | `` | `(ram, 0x7e1d44, 1)` | Unconditional jump to target address |
| 87 | `0x7e1d44` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7e1d44` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7e1d44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000030c, 4), (unique, 0x10000310, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7e1d44` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7e1d44` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7e1d44` | **COPY** | `(unique, 0x10000294, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 93 | `0x7e1d44` | **COPY** | `(unique, 0x10000310, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x7e1d4c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 95 | `0x7e1d4c` | **COPY** | `(unique, 0x10000270, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 96 | `0x7e1d4c` | **COPY** | `(unique, 0x100002ec, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x7e1d4f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x7e1d4f` | **CBRANCH** | `` | `(ram, 0x7e1d51, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7e1d4f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 100 | `0x7e1d4f` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x10000464, 4), (const, 0x1, 4)` | Integer addition |
| 101 | `0x7e1d4f` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(unique, 0x1000046c, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x7e1d4f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000474, 4)` | Load value from memory address |
| 103 | `0x7e1d4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000478, 4), (unique, 0x12...` | Store value to memory address |
| 104 | `0x7e1d4f` | **BRANCH** | `` | `(ram, 0x7e1d4f, 1)` | Unconditional jump to target address |
| 105 | `0x7e1d4f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7e1d4f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000270, 4), (unique, 0x10000274, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7e1d4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ec, 4), (unique, 0x100002f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7e1d4f` | **COPY** | `(unique, 0x10000274, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 109 | `0x7e1d4f` | **COPY** | `(unique, 0x100002f0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 110 | `0x7e1d4f` | **CAST** | `(unique, 0x10000464, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 111 | `0x7e1d4f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| 112 | `0x7e1d4f` | **CAST** | `(unique, 0x1000046c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 113 | `0x7e1d4f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| 114 | `0x7e1d4f` | **CAST** | `(unique, 0x10000474, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 115 | `0x7e1d4f` | **CAST** | `(unique, 0x10000478, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7e1d5d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000047c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x7e1d5d` | **COPY** | `(unique, 0x10000250, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 118 | `0x7e1d5d` | **COPY** | `(unique, 0x100002cc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x7e1d5d` | **CAST** | `(unique, 0x1000047c, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7e1d60` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x7e1d60` | **CBRANCH** | `` | `(ram, 0x7e1d62, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7e1d60` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 123 | `0x7e1d60` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 124 | `0x7e1d60` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 125 | `0x7e1d60` | **BRANCH** | `` | `(ram, 0x7e1d60, 1)` | Unconditional jump to target address |
| 126 | `0x7e1d60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7e1d60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7e1d60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002cc, 4), (unique, 0x100002d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7e1d60` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7e1d60` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7e1d60` | **COPY** | `(unique, 0x10000254, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 132 | `0x7e1d60` | **COPY** | `(unique, 0x100002d0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7e1d64` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000480, 4), (const, 0x3, 4)` | Bitwise AND |
| 134 | `0x7e1d64` | **COPY** | `(unique, 0x10000234, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 135 | `0x7e1d64` | **COPY** | `(unique, 0x100002b4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 136 | `0x7e1d64` | **CAST** | `(unique, 0x10000480, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7e1d67` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x7e1d67` | **CBRANCH** | `` | `(ram, 0x7e1d69, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7e1d67` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 140 | `0x7e1d67` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(unique, 0x10000484, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x7e1d67` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(unique, 0x1000048c, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x7e1d67` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000494, 4)` | Load value from memory address |
| 143 | `0x7e1d67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000498, 4), (unique, 0x12...` | Store value to memory address |
| 144 | `0x7e1d67` | **BRANCH** | `` | `(ram, 0x7e1d67, 1)` | Unconditional jump to target address |
| 145 | `0x7e1d67` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7e1d67` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000238, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7e1d67` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7e1d67` | **COPY** | `(unique, 0x10000238, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 149 | `0x7e1d67` | **COPY** | `(unique, 0x100002b8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 150 | `0x7e1d67` | **CAST** | `(unique, 0x10000484, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 151 | `0x7e1d67` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| 152 | `0x7e1d67` | **CAST** | `(unique, 0x1000048c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 153 | `0x7e1d67` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| 154 | `0x7e1d67` | **CAST** | `(unique, 0x10000494, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 155 | `0x7e1d67` | **CAST** | `(unique, 0x10000498, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7e1d73` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x1000021c, 4), (const, 0xb0, 4)` | Integer addition |
| 157 | `0x7e1d73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x7e1d73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7e1d79` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0xc, 4), (unique, 0x10000218, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7e1d79` | **INT_SUB** | `(unique, 0x10000214, 4)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 161 | `0x7e1d79` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4), (unique, 0x10000214, 4)` | Integer addition |
| | | | | | |
| 162 | `0x7e1d7f` | **CALL** | `(unique, 0x100003ec, 4)` | `(ram, 0x7debd0, 8), (unique, 0x1000021c, 4), (unique, 0x7...` | Direct function call |
| 163 | `0x7e1d7f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7e1d8e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100003f0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x7e1d8e` | **COPY** | `(unique, 0x10000288, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 166 | `0x7e1d8e` | **COPY** | `(unique, 0x10000304, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x7e1d8e` | **CAST** | `(unique, 0x100003f0, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7e1d91` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x7e1d91` | **CBRANCH** | `` | `(ram, 0x7e1d93, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7e1d91` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 171 | `0x7e1d91` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 172 | `0x7e1d91` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 173 | `0x7e1d91` | **BRANCH** | `` | `(ram, 0x7e1d91, 1)` | Unconditional jump to target address |
| 174 | `0x7e1d91` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7e1d91` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000288, 4), (unique, 0x1000028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7e1d91` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000304, 4), (unique, 0x10000308, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7e1d91` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7e1d91` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x7e1d91` | **COPY** | `(unique, 0x1000028c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 180 | `0x7e1d91` | **COPY** | `(unique, 0x10000308, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x7e1d95` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100003f4, 4), (const, 0x3, 4)` | Bitwise AND |
| 182 | `0x7e1d95` | **COPY** | `(unique, 0x10000268, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 183 | `0x7e1d95` | **COPY** | `(unique, 0x100002e4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 184 | `0x7e1d95` | **CAST** | `(unique, 0x100003f4, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7e1d98` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x7e1d98` | **CBRANCH** | `` | `(ram, 0x7e1d9a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7e1d98` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 188 | `0x7e1d98` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003f8, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x7e1d98` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x10000400, 4), (const, 0x1, 4)` | Integer addition |
| 190 | `0x7e1d98` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000408, 4)` | Load value from memory address |
| 191 | `0x7e1d98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040c, 4), (unique, 0x12...` | Store value to memory address |
| 192 | `0x7e1d98` | **BRANCH** | `` | `(ram, 0x7e1d98, 1)` | Unconditional jump to target address |
| 193 | `0x7e1d98` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7e1d98` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000026c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7e1d98` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100002e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7e1d98` | **COPY** | `(unique, 0x1000026c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 197 | `0x7e1d98` | **COPY** | `(unique, 0x100002e8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 198 | `0x7e1d98` | **CAST** | `(unique, 0x100003f8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 199 | `0x7e1d98` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| 200 | `0x7e1d98` | **CAST** | `(unique, 0x10000400, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 201 | `0x7e1d98` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| 202 | `0x7e1d98` | **CAST** | `(unique, 0x10000408, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 203 | `0x7e1d98` | **CAST** | `(unique, 0x1000040c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7e1da0` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x1000021c, 4), (register, 0...` | Direct function call |
| | | | | | |
| 205 | `0x7e1da5` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x1000021c, 4), (const, 0xb0, 4)` | Integer addition |
| 206 | `0x7e1da5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x7e1da5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7e1dab` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x1000021c, 4), (const, 0x84, 4)` | Integer addition |
| 209 | `0x7e1dab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x7e1dab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7e1db5` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 212 | `0x7e1db7` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x1000021c, 4), (const, 0xac, 4)` | Integer addition |
| 213 | `0x7e1db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0x7e1db7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7e1dbf` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x1000041c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7e1dbf` | **CAST** | `(unique, 0x1000041c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7e1dc5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x7e1dc5` | **COPY** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 219 | `0x7e1dc5` | **COPY** | `(unique, 0x100002c4, 4)` | `(unique, 0x10000420, 4)` | Direct copy/assignment of a value |
| 220 | `0x7e1dc5` | **CAST** | `(unique, 0x10000420, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7e1dc8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x7e1dc8` | **CBRANCH** | `` | `(ram, 0x7e1dca, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 223 | `0x7e1dc8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 224 | `0x7e1dc8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 225 | `0x7e1dc8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 226 | `0x7e1dc8` | **BRANCH** | `` | `(ram, 0x7e1dc8, 1)` | Unconditional jump to target address |
| 227 | `0x7e1dc8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7e1dc8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7e1dc8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7e1dc8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7e1dc8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7e1dc8` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 233 | `0x7e1dc8` | **COPY** | `(unique, 0x100002c8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x7e1dcc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 235 | `0x7e1dcc` | **COPY** | `(unique, 0x1000022c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 236 | `0x7e1dcc` | **COPY** | `(unique, 0x100002ac, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x7e1dcf` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 238 | `0x7e1dcf` | **CBRANCH** | `` | `(ram, 0x7e1dd1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 239 | `0x7e1dcf` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 240 | `0x7e1dcf` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x10000424, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x7e1dcf` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(unique, 0x1000042c, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x7e1dcf` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000434, 4)` | Load value from memory address |
| 243 | `0x7e1dcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000438, 4), (unique, 0x12...` | Store value to memory address |
| 244 | `0x7e1dcf` | **BRANCH** | `` | `(ram, 0x7e1dcf, 1)` | Unconditional jump to target address |
| 245 | `0x7e1dcf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7e1dcf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000022c, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7e1dcf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ac, 4), (unique, 0x100002b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7e1dcf` | **COPY** | `(unique, 0x10000230, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 249 | `0x7e1dcf` | **COPY** | `(unique, 0x100002b0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 250 | `0x7e1dcf` | **CAST** | `(unique, 0x10000424, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 251 | `0x7e1dcf` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| 252 | `0x7e1dcf` | **CAST** | `(unique, 0x1000042c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 253 | `0x7e1dcf` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| 254 | `0x7e1dcf` | **CAST** | `(unique, 0x10000434, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 255 | `0x7e1dcf` | **CAST** | `(unique, 0x10000438, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7e1dd1` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x1000021c, 4), (const, 0xb0, 4)` | Integer addition |
| 257 | `0x7e1dd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x7e1dd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x7e1dd7` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(unique, 0x1000021c, 4), (const, 0x84, 4)` | Integer addition |
| 260 | `0x7e1dd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x7e1dd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7e1ddd` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 263 | `0x7e1ddf` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x7e1de1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7e1de1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x7e1de5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x1000049c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x7e1de5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 268 | `0x7e1de5` | **CAST** | `(unique, 0x1000049c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x7e1de9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x7e1dee` | **CBRANCH** | `` | `(ram, 0x7e1f10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 271 | `0x7e1dee` | **COPY** | `(unique, 0x10000220, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x7e1df4` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x1000021c, 4), (const, 0xb0, 4)` | Integer addition |
| 273 | `0x7e1df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 274 | `0x7e1df4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7e1dfa` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x1000021c, 4), (const, 0xac, 4)` | Integer addition |
| 276 | `0x7e1dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x7e1dfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x7e1e04` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x1000021c, 4), (const, 0x84, 4)` | Integer addition |
| 279 | `0x7e1e04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 280 | `0x7e1e04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7e1e0e` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x1000021c, 4), (const, 0x80, 4)` | Integer addition |
| 282 | `0x7e1e0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 283 | `0x7e1e0e` | **COPY** | `(unique, 0x10000328, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x7e1e0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7e1e14` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x1000021c, 4), (const, 0x78, 4)` | Integer addition |
| 286 | `0x7e1e14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7e1e14` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7e1e14` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000324, 4), (unique, 0x10000328, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7e1e14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x7e1e17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x7e1e19` | **CBRANCH** | `` | `(ram, 0x7e1ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 293 | `0x7e1e19` | **COPY** | `(unique, 0x100002a8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x7e1e24` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x1000021c, 4), (const, 0x8c, 4)` | Integer addition |
| 295 | `0x7e1e24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x7e1e24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x7e1e2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x7e1e2c` | **CBRANCH** | `` | `(ram, 0x7e1e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x7e1e31` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4), (const, 0x8e02c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x7e1e36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x7e1e37` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x1000021c, 4), (stack, 0xff...` | Direct function call |
| | | | | | |
| 302 | `0x7e1e3f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 303 | `0x7e1e43` | **CALL** | `` | `(ram, 0x7e11e0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 304 | `0x7e1e4b` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(unique, 0x1000021c, 4), (const, 0x78, 4)` | Integer addition |
| 305 | `0x7e1e4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 306 | `0x7e1e4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7e1e52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x7e1e54` | **CBRANCH** | `` | `(ram, 0x7e1e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 309 | `0x7e1e54` | **COPY** | `(unique, 0x1000031c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x7e1e56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x7e1e5b` | **CALL** | `(unique, 0x10000388, 4)` | `(ram, 0x7debd0, 8), (unique, 0x1000021c, 4), (unique, 0x6...` | Direct function call |
| 312 | `0x7e1e5b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7e1e6a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000038c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 314 | `0x7e1e6a` | **COPY** | `(unique, 0x10000278, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 315 | `0x7e1e6a` | **COPY** | `(unique, 0x100002f4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x7e1e6a` | **CAST** | `(unique, 0x1000038c, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7e1e6d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 318 | `0x7e1e6d` | **CBRANCH** | `` | `(ram, 0x7e1e6f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 319 | `0x7e1e6d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 320 | `0x7e1e6d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 321 | `0x7e1e6d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 322 | `0x7e1e6d` | **BRANCH** | `` | `(ram, 0x7e1e6d, 1)` | Unconditional jump to target address |
| 323 | `0x7e1e6d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7e1e6d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000278, 4), (unique, 0x1000027c, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7e1e6d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002f4, 4), (unique, 0x100002f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7e1e6d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 327 | `0x7e1e6d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x7e1e6d` | **COPY** | `(unique, 0x1000027c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 329 | `0x7e1e6d` | **COPY** | `(unique, 0x100002f8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x7e1e74` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000390, 4), (const, 0x3, 4)` | Bitwise AND |
| 331 | `0x7e1e74` | **CAST** | `(unique, 0x10000390, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x7e1e77` | **COPY** | `(unique, 0x10000258, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 333 | `0x7e1e77` | **COPY** | `(unique, 0x100002d4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x7e1e7b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 335 | `0x7e1e7b` | **CBRANCH** | `` | `(ram, 0x7e1e7d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 336 | `0x7e1e7b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 337 | `0x7e1e7b` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x10000394, 4), (const, 0x1, 4)` | Integer addition |
| 338 | `0x7e1e7b` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(unique, 0x1000039c, 4), (const, 0x1, 4)` | Integer addition |
| 339 | `0x7e1e7b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003a4, 4)` | Load value from memory address |
| 340 | `0x7e1e7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a8, 4), (unique, 0x12...` | Store value to memory address |
| 341 | `0x7e1e7b` | **BRANCH** | `` | `(ram, 0x7e1e7b, 1)` | Unconditional jump to target address |
| 342 | `0x7e1e7b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7e1e7b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000258, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7e1e7b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d4, 4), (unique, 0x100002d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7e1e7b` | **COPY** | `(unique, 0x1000025c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 346 | `0x7e1e7b` | **COPY** | `(unique, 0x100002d8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 347 | `0x7e1e7b` | **COPY** | `(unique, 0x10000320, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x7e1e7b` | **CAST** | `(unique, 0x10000394, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 349 | `0x7e1e7b` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| 350 | `0x7e1e7b` | **CAST** | `(unique, 0x1000039c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 351 | `0x7e1e7b` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 352 | `0x7e1e7b` | **CAST** | `(unique, 0x100003a4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 353 | `0x7e1e7b` | **CAST** | `(unique, 0x100003a8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7e1e83` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7e1e83` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7e1e83` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000031c, 4), (unique, 0x10000320, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x7e1e8d` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 358 | `0x7e1e8d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x100003ac, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 359 | `0x7e1e8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 360 | `0x7e1e8d` | **CAST** | `(unique, 0x100003ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x7e1e92` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x100003b4, 4), (unique, 0x100001f8, 4)` | Integer addition |
| 362 | `0x7e1e92` | **INT_SUB** | `(unique, 0x100001f4, 4)` | `(const, 0xffffffff, 4), (unique, 0x100003b0, 4)` | Integer subtraction |
| 363 | `0x7e1e92` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(stack, 0x10, 4), (unique, 0x100001f4, 4)` | Integer addition |
| 364 | `0x7e1e92` | **CAST** | `(unique, 0x100003b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 365 | `0x7e1e92` | **CAST** | `(unique, 0x100003b4, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 366 | `0x7e1e92` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x7e1e96` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1e, 4), (unique, 0x7400, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 368 | `0x7e1e99` | **CBRANCH** | `` | `(ram, 0x7e1ea0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x7e1e9b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x7e1ea0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7400, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x7e1ea4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x7e1ea9` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e02c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 373 | `0x7e1eae` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (unique, 0x100003bc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x7e1eae` | **CAST** | `(unique, 0x100003bc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7e1eb0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100003c0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 376 | `0x7e1eb0` | **COPY** | `(unique, 0x10000260, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 377 | `0x7e1eb0` | **COPY** | `(unique, 0x100002dc, 4)` | `(unique, 0x100003c4, 4)` | Direct copy/assignment of a value |
| 378 | `0x7e1eb0` | **CAST** | `(unique, 0x100003c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 379 | `0x7e1eb0` | **CAST** | `(unique, 0x100003c4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x7e1eb3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 381 | `0x7e1eb3` | **CBRANCH** | `` | `(ram, 0x7e1eb5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 382 | `0x7e1eb3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 383 | `0x7e1eb3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 384 | `0x7e1eb3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 385 | `0x7e1eb3` | **BRANCH** | `` | `(ram, 0x7e1eb3, 1)` | Unconditional jump to target address |
| 386 | `0x7e1eb3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7e1eb3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000264, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7e1eb3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002dc, 4), (unique, 0x100002e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7e1eb3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 390 | `0x7e1eb3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x7e1eb3` | **COPY** | `(unique, 0x10000264, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 392 | `0x7e1eb3` | **COPY** | `(unique, 0x100002e0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x7e1ebb` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100003c8, 4), (const, 0x3, 4)` | Bitwise AND |
| 394 | `0x7e1ebb` | **COPY** | `(unique, 0x10000240, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 395 | `0x7e1ebb` | **COPY** | `(unique, 0x100002bc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 396 | `0x7e1ebb` | **CAST** | `(unique, 0x100003c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x7e1ebe` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 398 | `0x7e1ebe` | **CBRANCH** | `` | `(ram, 0x7e1ec0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 399 | `0x7e1ebe` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 400 | `0x7e1ebe` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003cc, 4), (const, 0x1, 4)` | Integer addition |
| 401 | `0x7e1ebe` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x100003d4, 4), (const, 0x1, 4)` | Integer addition |
| 402 | `0x7e1ebe` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003dc, 4)` | Load value from memory address |
| 403 | `0x7e1ebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e0, 4), (unique, 0x12...` | Store value to memory address |
| 404 | `0x7e1ebe` | **BRANCH** | `` | `(ram, 0x7e1ebe, 1)` | Unconditional jump to target address |
| 405 | `0x7e1ebe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7e1ebe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7e1ebe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002bc, 4), (unique, 0x100002c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7e1ebe` | **COPY** | `(unique, 0x1000023c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 409 | `0x7e1ebe` | **COPY** | `(unique, 0x10000244, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 410 | `0x7e1ebe` | **COPY** | `(unique, 0x100002c0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 411 | `0x7e1ebe` | **CAST** | `(unique, 0x100003cc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 412 | `0x7e1ebe` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| 413 | `0x7e1ebe` | **CAST** | `(unique, 0x100003d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 414 | `0x7e1ebe` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| 415 | `0x7e1ebe` | **CAST** | `(unique, 0x100003dc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 416 | `0x7e1ebe` | **CAST** | `(unique, 0x100003e0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x7e1ec6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 418 | `0x7e1ec6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7e1ec6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000023c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 420 | `0x7e1ec9` | **CBRANCH** | `` | `(ram, 0x7e1f10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 421 | `0x7e1ec9` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x7e1ecb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x7e1ed1` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x1000021c, 4), (unique, 0x1...` | Direct function call |
| 424 | `0x7e1ed1` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(const, 0x0, 4), (const, 0x8e0314, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 425 | `0x7e1edb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 426 | `0x7e1edd` | **CBRANCH** | `` | `(ram, 0x7e1f0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x7e1edf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x7e1ee4` | **CALL** | `(unique, 0x100004b4, 4)` | `(ram, 0x7debd0, 8), (unique, 0x1000021c, 4), (unique, 0x6...` | Direct function call |
| 429 | `0x7e1ee4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x7e1ef3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100004b8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x7e1ef3` | **COPY** | `(unique, 0x10000298, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 432 | `0x7e1ef3` | **COPY** | `(unique, 0x10000314, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 433 | `0x7e1ef3` | **CAST** | `(unique, 0x100004b8, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x7e1ef6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 435 | `0x7e1ef6` | **CBRANCH** | `` | `(ram, 0x7e1ef8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 436 | `0x7e1ef6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 437 | `0x7e1ef6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 438 | `0x7e1ef6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 439 | `0x7e1ef6` | **BRANCH** | `` | `(ram, 0x7e1ef6, 1)` | Unconditional jump to target address |
| 440 | `0x7e1ef6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x7e1ef6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000298, 4), (unique, 0x1000029c, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x7e1ef6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000318, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x7e1ef6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 444 | `0x7e1ef6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 445 | `0x7e1ef6` | **COPY** | `(unique, 0x1000029c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 446 | `0x7e1ef6` | **COPY** | `(unique, 0x10000318, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x7e1efd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100004bc, 4), (const, 0x3, 4)` | Bitwise AND |
| 448 | `0x7e1efd` | **CAST** | `(unique, 0x100004bc, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x7e1f00` | **COPY** | `(unique, 0x10000280, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 450 | `0x7e1f00` | **COPY** | `(unique, 0x100002fc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x7e1f04` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 452 | `0x7e1f04` | **CBRANCH** | `` | `(ram, 0x7e1f06, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 453 | `0x7e1f04` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 454 | `0x7e1f04` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(unique, 0x100004c0, 4), (const, 0x1, 4)` | Integer addition |
| 455 | `0x7e1f04` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(unique, 0x100004c8, 4), (const, 0x1, 4)` | Integer addition |
| 456 | `0x7e1f04` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100004d0, 4)` | Load value from memory address |
| 457 | `0x7e1f04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004d4, 4), (unique, 0x12...` | Store value to memory address |
| 458 | `0x7e1f04` | **BRANCH** | `` | `(ram, 0x7e1f04, 1)` | Unconditional jump to target address |
| 459 | `0x7e1f04` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x7e1f04` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000280, 4), (unique, 0x10000284, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7e1f04` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fc, 4), (unique, 0x10000300, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x7e1f04` | **COPY** | `(unique, 0x10000284, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 463 | `0x7e1f04` | **COPY** | `(unique, 0x10000300, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 464 | `0x7e1f04` | **CAST** | `(unique, 0x100004c0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 465 | `0x7e1f04` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| 466 | `0x7e1f04` | **CAST** | `(unique, 0x100004c8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 467 | `0x7e1f04` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| 468 | `0x7e1f04` | **CAST** | `(unique, 0x100004d0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 469 | `0x7e1f04` | **CAST** | `(unique, 0x100004d4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7e1f0c` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(unique, 0x100004d8, 4), (unique, 0x100004dc, 4)` | Integer addition |
| 471 | `0x7e1f0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 472 | `0x7e1f0c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7e1f0c` | **COPY** | `(unique, 0x10000228, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 474 | `0x7e1f0c` | **CAST** | `(unique, 0x100004d8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 475 | `0x7e1f0c` | **CAST** | `(unique, 0x100004dc, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 476 | `0x7e1f0c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x7e1f10` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x74, 4)` | Integer addition |
| 478 | `0x7e1f10` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000224, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7e1f10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x7e1f14` | **CALL** | `` | `(ram, 0x7e11e0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 481 | `0x7e1f1d` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x1000021c, 4), (const, 0x78, 4)` | Integer addition |
| 482 | `0x7e1f1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 483 | `0x7e1f1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x7e1f26` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x1000021c, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 485 | `0x7e1f32` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x7e1f36` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x100004e8, 4)` | Store value to memory address |
| 487 | `0x7e1f36` | **CAST** | `(unique, 0x100004e8, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x7e1f3b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 489 | `0x7e1f46` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100001c4, 4)` | Direct function call |
| 490 | `0x7e1f46` | **PTRSUB** | `(unique, 0x100001c4, 4)` | `(const, 0x0, 4), (const, 0x8e02f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x7e1f4b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x7e1f5a` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(unique, 0x10000330, 4), (unique, 0x10000334, 4)` | Integer addition |
| 493 | `0x7e1f5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 494 | `0x7e1f5a` | **CAST** | `(unique, 0x10000330, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 495 | `0x7e1f5a` | **CAST** | `(unique, 0x10000334, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 496 | `0x7e1f5a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x7e1f5e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x1000033c, 4)` | Store value to memory address |
| 498 | `0x7e1f5e` | **CAST** | `(unique, 0x1000033c, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x7e1f61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |