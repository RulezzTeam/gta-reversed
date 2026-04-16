# P-code Listing: `FUN_00783b46`

> **Function:** `FUN_00783b46` | **Entry:** `0x783b46` | **Total ops:** 172

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x783b46` | **COPY** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x783b4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x783b51` | **CBRANCH** | `` | `(ram, 0x783b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x783b53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x783b53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x783b56` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 6 | `0x783b59` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x783b5d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 8 | `0x783b5e` | **BRANCH** | `` | `(ram, 0x783b6f, 1)` | Unconditional jump to target address |
| 9 | `0x783b5e` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x783b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x783b60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x783b63` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 13 | `0x783b66` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x783b6a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 15 | `0x783b6b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 16 | `0x783b6d` | **CBRANCH** | `` | `(ram, 0x783b77, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x783b6d` | **COPY** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000f8, 4)` | Direct copy/assignment of a value |
| 18 | `0x783b6d` | **CAST** | `(unique, 0x100000f8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x783b6f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x783b75` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x8000, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 21 | `0x783b75` | **CBRANCH** | `` | `(ram, 0x783b81, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x783b84` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x783b88` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x783b8b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x783b91` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 26 | `0x783b94` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffe, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x783b9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 28 | `0x783b9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x783b9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 30 | `0x783b9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x783ba1` | **LOAD** | `(unique, 0x100000fc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x783ba1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x783ba1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x783ba4` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000ac, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x783ba7` | **INT_NOTEQUAL** | `(unique, 0x100000a1, 1)` | `(unique, 0x10000099, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x783bad` | **CBRANCH** | `` | `(ram, 0x783c09, 1), (unique, 0x100000a1, 1)` | Conditional branch based on boolean condition |
| 37 | `0x783bad` | **MULTIEQUAL** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x783bad` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x783bad` | **MULTIEQUAL** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x783bb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000100, 4)` | Load value from memory address |
| 41 | `0x783bb0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 42 | `0x783bb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x783bb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x783bb0` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x783bb4` | **CBRANCH** | `` | `(ram, 0x783be2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x783bbc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4), (const, 0x3, 4)` | Integer addition |
| 47 | `0x783bbc` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x783bbf` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x783bc2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000108, 4)` | Integer subtraction |
| 50 | `0x783bc2` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x783bc9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x783bcc` | **COPY** | `(unique, 0x100000e8, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x783bd1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x783bd1` | **CBRANCH** | `` | `(ram, 0x783bd3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x783bd1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 56 | `0x783bd1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xabababa...` | Store value to memory address |
| 57 | `0x783bd1` | **BRANCH** | `` | `(ram, 0x783bd1, 1)` | Unconditional jump to target address |
| 58 | `0x783bd1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x783bd1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x783bd1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x783bd1` | **COPY** | `(unique, 0x100000ec, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x783bd5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 63 | `0x783bd5` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x783bd8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x783bd8` | **CBRANCH** | `` | `(ram, 0x783bda, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x783bd8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 67 | `0x783bd8` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x783bd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000114, 4), (const, 0xab, 1)` | Store value to memory address |
| 69 | `0x783bd8` | **BRANCH** | `` | `(ram, 0x783bd8, 1)` | Unconditional jump to target address |
| 70 | `0x783bd8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x783bd8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x783bd8` | **COPY** | `(unique, 0x100000d4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 73 | `0x783bd8` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 74 | `0x783bd8` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| 75 | `0x783bd8` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x783bdc` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000118, 4), (register, 0x4, 4)` | Integer addition |
| 77 | `0x783bdc` | **CAST** | `(unique, 0x10000118, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| 78 | `0x783bdc` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x783bdf` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (register, 0x4, 4)` | Integer addition |
| 80 | `0x783bdf` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| 81 | `0x783bdf` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x783be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x783be2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000a2, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x783be2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000009d, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x783be2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x783be5` | **LOAD** | `(unique, 0x10000128, 4)` | `(const, 0x1a1, 4), (unique, 0x10000099, 4)` | Load value from memory address |
| 87 | `0x783be5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x783bec` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x783bec` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 90 | `0x783bec` | **COPY** | `(unique, 0x100000e0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x783bef` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x783bef` | **CBRANCH** | `` | `(ram, 0x783bf1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x783bef` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 94 | `0x783bef` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 95 | `0x783bef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 96 | `0x783bef` | **BRANCH** | `` | `(ram, 0x783bef, 1)` | Unconditional jump to target address |
| 97 | `0x783bef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x783bef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x783bef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x783bef` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x783bef` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x783bef` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 103 | `0x783bef` | **COPY** | `(unique, 0x100000e4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x783bf3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 105 | `0x783bf3` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 106 | `0x783bf3` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x783bf6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x783bf6` | **CBRANCH** | `` | `(ram, 0x783bf8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x783bf6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 110 | `0x783bf6` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x1000012c, 4), (const, 0x1, 4)` | Integer addition |
| 111 | `0x783bf6` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0x1, 4)` | Integer addition |
| 112 | `0x783bf6` | **LOAD** | `(unique, 0x100000a8, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 113 | `0x783bf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013c, 4), (unique, 0x12...` | Store value to memory address |
| 114 | `0x783bf6` | **BRANCH** | `` | `(ram, 0x783bf6, 1)` | Unconditional jump to target address |
| 115 | `0x783bf6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x783bf6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x783bf6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x783bf6` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x100000a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x783bf6` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 120 | `0x783bf6` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 121 | `0x783bf6` | **CAST** | `(unique, 0x1000012c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 122 | `0x783bf6` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| 123 | `0x783bf6` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 124 | `0x783bf6` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| 125 | `0x783bf6` | **CAST** | `(unique, 0x1000013c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x783bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x783bf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x783bfb` | **LOAD** | `(unique, 0x10000150, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x783bfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x783bfb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x783bfe` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x10000140, 4), (unique, 0x17200, 4)` | Integer addition |
| 132 | `0x783bfe` | **CAST** | `(unique, 0x10000140, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 133 | `0x783bfe` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x783c01` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (unique, 0x17200, 4)` | Integer addition |
| 135 | `0x783c01` | **CAST** | `(unique, 0x10000148, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 136 | `0x783c01` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x783c0c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 138 | `0x783c0c` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 139 | `0x783c13` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6f00, 4), (unique, 0x10000154, 4)` | Integer subtraction |
| 140 | `0x783c13` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x783c1d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x783c1d` | **COPY** | `(unique, 0x100000f0, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x783c20` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 144 | `0x783c20` | **CBRANCH** | `` | `(ram, 0x783c22, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 145 | `0x783c20` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 146 | `0x783c20` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xabababa...` | Store value to memory address |
| 147 | `0x783c20` | **BRANCH** | `` | `(ram, 0x783c20, 1)` | Unconditional jump to target address |
| 148 | `0x783c20` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x783c20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x783c20` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x783c20` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x783c24` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 153 | `0x783c24` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x783c27` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x783c27` | **CBRANCH** | `` | `(ram, 0x783c29, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x783c27` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 157 | `0x783c27` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4), (const, 0x1, 4)` | Integer addition |
| 158 | `0x783c27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000160, 4), (const, 0xab, 1)` | Store value to memory address |
| 159 | `0x783c27` | **BRANCH** | `` | `(ram, 0x783c27, 1)` | Unconditional jump to target address |
| 160 | `0x783c27` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x783c27` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x783c27` | **COPY** | `(unique, 0x100000dc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 163 | `0x783c27` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 164 | `0x783c27` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| 165 | `0x783c27` | **CAST** | `(unique, 0x10000160, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x783c2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 167 | `0x783c2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x783c2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x783c2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 170 | `0x783c2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 171 | `0x783c2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |