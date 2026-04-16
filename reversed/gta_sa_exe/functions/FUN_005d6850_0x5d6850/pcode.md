# P-code Listing: `FUN_005d6850`

> **Function:** `FUN_005d6850` | **Entry:** `0x5d6850` | **Total ops:** 164

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074c7d0` | `0x74c7d0` | — | [method.md](../FUN_0074c7d0_0x74c7d0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0074c800` | `0x74c800` | — | [method.md](../FUN_0074c800_0x74c800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d685b` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x5d685b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5d685b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5d6865` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x8d12bc, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x5d6865` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 5 | `0x5d6865` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x8, 4)` | Store value to memory address |
| 6 | `0x5d6865` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d6865` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5d686f` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(ram, 0x8d12bc, 4), (unique, 0x17200, 4)` | Integer addition |
| 9 | `0x5d686f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x5d686f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5d6872` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x5d6872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5d6872` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5d6877` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x5d6877` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5d6877` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5d6892` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74c7d0, 8), (unique, 0x17200, 4), (const, 0x8, 4)` | Direct function call |
| 18 | `0x5d6892` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x5d68d8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5d68e5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 21 | `0x5d68e5` | **CBRANCH** | `` | `(ram, 0x5d6bfc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5d6901` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x5d6908` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x5d6908` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5d6915` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 26 | `0x5d691a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5d6926` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5d6926` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5d6926` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5d6926` | **MULTIEQUAL** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (ram, 0x8d12bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5d6926` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5d6948` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 33 | `0x5d6948` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x5d6951` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5d6951` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 36 | `0x5d6951` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5d6975` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 38 | `0x5d6975` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5d697e` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| 40 | `0x5d697e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 41 | `0x5d697e` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5d697e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5d69a7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 44 | `0x5d69a7` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5d69ac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 1)` | Store value to memory address |
| 46 | `0x5d69ac` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5d69d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 48 | `0x5d69d0` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5d69d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5d69d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 51 | `0x5d69d5` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x5d69f9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 53 | `0x5d69f9` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x5d69fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5d69fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 56 | `0x5d69fe` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5d6a23` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 58 | `0x5d6a23` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x5d6a28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5d6a28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 61 | `0x5d6a28` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5d6a4d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 63 | `0x5d6a4d` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x5d6a52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5d6a52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 66 | `0x5d6a52` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x5d6a77` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 68 | `0x5d6a77` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x5d6a7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5d6a7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 71 | `0x5d6a7c` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x5d6aa1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 73 | `0x5d6aa1` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x5d6aa6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5d6aa6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 76 | `0x5d6aa6` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x5d6acb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 78 | `0x5d6acb` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x5d6ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5d6ad0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 81 | `0x5d6ad0` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x5d6af5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 83 | `0x5d6af5` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x5d6afa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5d6afa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 86 | `0x5d6afa` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x5d6b1f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 88 | `0x5d6b1f` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x5d6b24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5d6b24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 91 | `0x5d6b24` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x5d6b49` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 93 | `0x5d6b49` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5d6b4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5d6b4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 96 | `0x5d6b4e` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x5d6b73` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 98 | `0x5d6b73` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x5d6b78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5d6b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 101 | `0x5d6b78` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x5d6b9d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 103 | `0x5d6b9d` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x5d6ba2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5d6ba2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 106 | `0x5d6ba2` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x5d6bc7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 108 | `0x5d6bc7` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x5d6bd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x5d6bd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 111 | `0x5d6bd0` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5d6bd7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 113 | `0x5d6bda` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 114 | `0x5d6be0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 115 | `0x5d6be3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x5d6bec` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 117 | `0x5d6bec` | **CBRANCH** | `` | `(ram, 0x5d6926, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5d6bfc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5d6bfc` | **MULTIEQUAL** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (ram, 0x8d12bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x5d6bfe` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 121 | `0x5d6bfe` | **CBRANCH** | `` | `(ram, 0x5d6cf6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5d6c16` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 123 | `0x5d6c20` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x5d6c20` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 125 | `0x5d6c20` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 126 | `0x5d6c20` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5d6c24` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 128 | `0x5d6c24` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 129 | `0x5d6c24` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 130 | `0x5d6c30` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7400, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5d6c30` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5d6c30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5d6c30` | **MULTIEQUAL** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (ram, 0x8d12bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x5d6c52` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 135 | `0x5d6c52` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x5d6c5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x5d6c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 138 | `0x5d6c5b` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x5d6c7f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 140 | `0x5d6c7f` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x5d6c88` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| 142 | `0x5d6c88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 143 | `0x5d6c88` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5d6c88` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x5d6cb1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 146 | `0x5d6cb1` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x5d6cb6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| 148 | `0x5d6cb6` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x5d6cdb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 150 | `0x5d6cdb` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x5d6ce0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x5d6ce0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 153 | `0x5d6ce0` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x5d6ce7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 155 | `0x5d6ce8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 156 | `0x5d6ceb` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x5d6cf0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 158 | `0x5d6cf0` | **CBRANCH** | `` | `(ram, 0x5d6c30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x5d6cf6` | **MULTIEQUAL** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (ram, 0x8d12bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x5d6cfb` | **CALL** | `` | `(ram, 0x74c800, 8), (register, 0x0, 4)` | Direct function call |
| 161 | `0x5d6cfb` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x5d6d0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 163 | `0x5d6d0a` | **COPY** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |