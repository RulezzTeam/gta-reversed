# P-code Listing: `FUN_006e3d10`

> **Function:** `FUN_006e3d10` | **Entry:** `0x6e3d10` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `0x6e3b00` | — | [method.md](../FUN_006e3b00_0x6e3b00/method.md) | No |
| `FUN_004d3a60` | `0x4d3a60` | — | [method.md](../FUN_004d3a60_0x4d3a60/method.md) | No |
| `FUN_004d41c0` | `0x4d41c0` | — | [method.md](../FUN_004d41c0_0x4d41c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e3d17` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1 | `0x6e3d17` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 2 | `0x6e3d17` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 3 | `0x6e3d17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4 | `0x6e3d17` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6e3d1c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 6 | `0x6e3d1c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 7 | `0x6e3d1c` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 8 | `0x6e3d1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 9 | `0x6e3d1c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6e3d20` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 11 | `0x6e3d20` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 12 | `0x6e3d20` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 13 | `0x6e3d20` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6e3d24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x6e3d28` | **FLOAT_MULT** | `(unique, 0x1000004f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x6e3d2c` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x6e3d2e` | **FLOAT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x10000063, 4), (unique, 0x1000004f, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x6e3d32` | **FLOAT_MULT** | `(unique, 0x1000002f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x6e3d34` | **FLOAT_ADD** | `(unique, 0x10000033, 4)` | `(unique, 0x1000002f, 4), (unique, 0x10000047, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x6e3d36` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 21 | `0x6e3d47` | **CBRANCH** | `` | `(ram, 0x6e3deb, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6e3d53` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 23 | `0x6e3d5a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x167, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6e3d5f` | **BRANCH** | `` | `(ram, 0x6e3d8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x6e3d61` | **COPY** | `(register, 0x18, 4)` | `(const, 0x169, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6e3d66` | **BRANCH** | `` | `(ram, 0x6e3d8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x6e3d68` | **COPY** | `(register, 0x18, 4)` | `(const, 0x16b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6e3d6d` | **BRANCH** | `` | `(ram, 0x6e3d8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x6e3d6f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x175, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6e3d74` | **BRANCH** | `` | `(ram, 0x6e3d8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x6e3d76` | **COPY** | `(register, 0x18, 4)` | `(const, 0x177, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6e3d7b` | **BRANCH** | `` | `(ram, 0x6e3d8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x6e3d7d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x17a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6e3d82` | **BRANCH** | `` | `(ram, 0x6e3d8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x6e3d84` | **COPY** | `(register, 0x18, 4)` | `(const, 0x17b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6e3d89` | **BRANCH** | `` | `(ram, 0x6e3d8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x6e3d8f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x6e3d90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e3b00, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 39 | `0x6e3d97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a60, 8), (register, 0x0, 4), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 40 | `0x6e3d9c` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x6e3d9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x6e3d9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6e3d9f` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x6e3d9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6e3d9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6e3da3` | **CALL** | `` | `(ram, 0x4d41c0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 47 | `0x6e3da8` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 48 | `0x6e3da8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6e3da8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6e3db2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 51 | `0x6e3db2` | **CBRANCH** | `` | `(ram, 0x6e3dea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6e3db4` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x6e3db4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6e3db4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6e3db7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x6e3dba` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 57 | `0x6e3dbc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 58 | `0x6e3dbd` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 59 | `0x6e3dbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x6e3dc0` | **CBRANCH** | `` | `(ram, 0x6e3dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6e3dc2` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 62 | `0x6e3dc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6e3dc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6e3dc5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 65 | `0x6e3dc8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 66 | `0x6e3dca` | **BRANCH** | `` | `(ram, 0x6e3dd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x6e3dcf` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 68 | `0x6e3dcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x6e3dcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6e3dd2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 71 | `0x6e3dd2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 72 | `0x6e3dd5` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x6e3dd5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6e3dd5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6e3dd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x6e3ddc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 77 | `0x6e3dde` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 78 | `0x6e3dde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6e3dde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6e3de1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 81 | `0x6e3de1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x6e3de4` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 83 | `0x6e3de4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6e3de4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6e3de7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 86 | `0x6e3de7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x6e3deb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x6e3df3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 89 | `0x6e3df5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6e3df5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x6e3df8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 92 | `0x6e3df8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x6e3dfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6e3dfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x6e3dfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 96 | `0x6e3dfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x6e3e02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |