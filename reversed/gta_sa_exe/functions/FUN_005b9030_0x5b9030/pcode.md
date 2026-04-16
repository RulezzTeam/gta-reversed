# P-code Listing: `FUN_005b9030`

> **Function:** `FUN_005b9030` | **Entry:** `0x5b9030` | **Total ops:** 196

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3a90` | `0x7f3a90` | — | [method.md](../FUN_007f3a90_0x7f3a90/method.md) | No |
| `FUN_007f3600` | `0x7f3600` | — | [method.md](../FUN_007f3600_0x7f3600/method.md) | No |
| `FUN_007f3a70` | `0x7f3a70` | — | [method.md](../FUN_007f3a70_0x7f3a70/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `_strrchr` | `0x821490` | — | [method.md](../strrchr_0x821490/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_0053ded0` | `0x53ded0` | — | [method.md](../FUN_0053ded0_0x53ded0/method.md) | No |
| `FUN_005b3860` | `0x5b3860` | — | [method.md](../FUN_005b3860_0x5b3860/method.md) | No |
| `FUN_007f3730` | `0x7f3730` | — | [method.md](../FUN_007f3730_0x7f3730/method.md) | No |
| `FUN_007f36a0` | `0x7f36a0` | — | [method.md](../FUN_007f36a0_0x7f36a0/method.md) | No |
| `thunk_FUN_01567b90` | `0x407610` | — | [method.md](../thunk_FUN_01567b90_0x407610/method.md) | No |
| `FUN_005b3680` | `0x5b3680` | — | [method.md](../FUN_005b3680_0x5b3680/method.md) | No |
| `FUN_005b4e60` | `0x5b4e60` | — | [method.md](../FUN_005b4e60_0x5b4e60/method.md) | No |
| `FUN_005b39d0` | `0x5b39d0` | — | [method.md](../FUN_005b39d0_0x5b39d0/method.md) | No |
| `FUN_005b3a30` | `0x5b3a30` | — | [method.md](../FUN_005b3a30_0x5b3a30/method.md) | No |
| `FUN_005b8400` | `0x5b8400` | — | [method.md](../FUN_005b8400_0x5b8400/method.md) | No |
| `FUN_005b57c0` | `0x5b57c0` | — | [method.md](../FUN_005b57c0_0x5b57c0/method.md) | No |
| `FUN_005b5360` | `0x5b5360` | — | [method.md](../FUN_005b5360_0x5b5360/method.md) | No |
| `FUN_005b8f00` | `0x5b8f00` | — | [method.md](../FUN_005b8f00_0x5b8f00/method.md) | No |
| `FUN_005b8ad0` | `0x5b8ad0` | — | [method.md](../FUN_005b8ad0_0x5b8ad0/method.md) | No |
| `FUN_00590d00` | `0x590d00` | — | [method.md](../FUN_00590d00_0x590d00/method.md) | No |
| `FUN_004113d0` | `0x4113d0` | — | [method.md](../FUN_004113d0_0x4113d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005b8700` | `0x5b8700` | — | [method.md](../FUN_005b8700_0x5b8700/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_00405780` | `0x405780` | — | [method.md](../FUN_00405780_0x405780/method.md) | No |
| `FUN_00410ec0` | `0x410ec0` | — | [method.md](../FUN_00410ec0_0x410ec0/method.md) | No |
| `FUN_006f7440` | `0x6f7440` | — | [method.md](../FUN_006f7440_0x6f7440/method.md) | No |
| `FUN_00410e00` | `0x410e00` | — | [method.md](../FUN_00410e00_0x410e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |
| bool | bool | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9037` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3a90, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5b903e` | **COPY** | `(unique, 0x100003b2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b9040` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x5b9042` | **CBRANCH** | `` | `(ram, 0x5b9054, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5b9044` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3600, 8)` | Direct function call |
| | | | | | |
| 5 | `0x5b904c` | **CALL** | `` | `(ram, 0x7f3a70, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x5b9054` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5b905e` | **CALL** | `(unique, 0x10000457, 4)` | `(ram, 0x538900, 8), (stack, 0x4, 4), (unique, 0x100003bb, 4)` | Direct function call |
| 8 | `0x5b905e` | **PTRSUB** | `(unique, 0x100003bb, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b905e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5b906a` | **CALL** | `(unique, 0x1000045b, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0x5b906a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5b9074` | **INT_NOTEQUAL** | `(unique, 0x1000043f, 1)` | `(unique, 0x10000440, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5b9076` | **CBRANCH** | `` | `(ram, 0x5b92f8, 1), (unique, 0x1000043f, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5b9076` | **MULTIEQUAL** | `(unique, 0x10000440, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b9076` | **MULTIEQUAL** | `(unique, 0x10000444, 1)` | `(unique, 0x100003b2, 1), (unique, 0x100003b1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5b9080` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000440, 4)` | Load value from memory address |
| 17 | `0x5b9080` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5b9083` | **CBRANCH** | `` | `(ram, 0x5b92e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5b9091` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100003fb, 4), (unique, 0x1...` | Direct function call |
| 20 | `0x5b9091` | **COPY** | `(unique, 0x100003fb, 4)` | `(const, 0x869b70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5b9099` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x5b909b` | **CBRANCH** | `` | `(ram, 0x5b92f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5b90a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100003f7, 4), (unique, 0x1...` | Direct function call |
| 24 | `0x5b90a9` | **COPY** | `(unique, 0x100003f7, 4)` | `(const, 0x869b64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5b90b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5b90b3` | **CBRANCH** | `` | `(ram, 0x5b912b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5b90b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5b90bc` | **INT_2COMP** | `(unique, 0x1000020b, 4)` | `(unique, 0x1000047b, 4)` | Two's complement negation (unary minus) |
| 29 | `0x5b90bc` | **PTRSUB** | `(unique, 0x1000040f, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b90bc` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000040f, 4), (unique, 0x1000020b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 31 | `0x5b90bc` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5b90c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 33 | `0x5b90c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x5b90c2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000047f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5b90c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 36 | `0x5b90c2` | **CAST** | `(unique, 0x1000047f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5b90c5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5b90c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x5b90c8` | **CBRANCH** | `` | `(ram, 0x5b90c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5b90ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x5b90d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821490, 8), (unique, 0x7600, 4), (const, 0x5c, 4)` | Direct function call |
| | | | | | |
| 42 | `0x5b90d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x5b90db` | **CBRANCH** | `` | `(ram, 0x5b90e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5b90dd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5b90de` | **BRANCH** | `` | `(ram, 0x5b90e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x5b90e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x5b90e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x5b90ef` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x100003ff, 4), (unique, 0x1...` | Direct function call |
| 49 | `0x5b90ef` | **COPY** | `(unique, 0x100003c7, 4)` | `(const, 0x868b40, 4)` | Direct copy/assignment of a value |
| 50 | `0x5b90ef` | **PTRSUB** | `(unique, 0x100003ff, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x5b9100` | **CALL** | `` | `(ram, 0x53ded0, 8), (unique, 0x100003bf, 4), (unique, 0x1...` | Direct function call |
| 52 | `0x5b9100` | **COPY** | `(unique, 0x100003bf, 4)` | `(const, 0x863a6c, 4)` | Direct copy/assignment of a value |
| 53 | `0x5b9100` | **PTRSUB** | `(unique, 0x10000403, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5b9105` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x5b910a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b3860, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 56 | `0x5b9118` | **CALL** | `` | `(ram, 0x7f3730, 8), (register, 0x0, 4), (unique, 0x100003...` | Direct function call |
| 57 | `0x5b9118` | **PTRSUB** | `(unique, 0x100003b7, 4)` | `(const, 0x0, 4), (const, 0x5b38f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x5b911e` | **CALL** | `` | `(ram, 0x7f36a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 59 | `0x5b9126` | **BRANCH** | `` | `(ram, 0x5b92e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x5b9133` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x1000045f, 4), (unique, 0x1...` | Direct function call |
| 61 | `0x5b9133` | **PTRSUB** | `(unique, 0x100003f3, 4)` | `(const, 0x0, 4), (const, 0x869b60, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b9133` | **CAST** | `(unique, 0x1000045f, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5b913b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x5b913d` | **CBRANCH** | `` | `(ram, 0x5b9168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5b913f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5b9142` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x858b20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5b9149` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5b914e` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x5b914e` | **COPY** | `(unique, 0x10000447, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 70 | `0x5b914e` | **COPY** | `(unique, 0x1000044f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5b9150` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x5b9150` | **CBRANCH** | `` | `(ram, 0x5b9152, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5b9150` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x5b9150` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5b9150` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5b9150` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 77 | `0x5b9150` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 78 | `0x5b9150` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 79 | `0x5b9150` | **CBRANCH** | `` | `(ram, 0x5b9150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5b9150` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5b9150` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000447, 4), (unique, 0x1000044b, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5b9150` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000044f, 4), (unique, 0x10000453, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5b9150` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5b9150` | **COPY** | `(unique, 0x1000044b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 85 | `0x5b9150` | **COPY** | `(unique, 0x10000453, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5b9152` | **CBRANCH** | `` | `(ram, 0x5b92e1, 1), (unique, 0x100003ab, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5b9152` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5b9152` | **BOOL_NEGATE** | `(unique, 0x100003ab, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 89 | `0x5b915b` | **CALL** | `` | `(ram, 0x407610, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 90 | `0x5b9163` | **BRANCH** | `` | `(ram, 0x5b92e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x5b9170` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100003ef, 4), (unique, 0x1...` | Direct function call |
| 92 | `0x5b9170` | **COPY** | `(unique, 0x100003ef, 4)` | `(const, 0x869b58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5b9178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x5b917a` | **CBRANCH** | `` | `(ram, 0x5b9192, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5b917c` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000440, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x5b9180` | **CALL** | `` | `(ram, 0x5b3680, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 97 | `0x5b9188` | **CALL** | `` | `(ram, 0x5b4e60, 8), (register, 0x18, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 98 | `0x5b918d` | **BRANCH** | `` | `(ram, 0x5b92de, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x5b919a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100003eb, 4), (unique, 0x1...` | Direct function call |
| 100 | `0x5b919a` | **COPY** | `(unique, 0x100003eb, 4)` | `(const, 0x869b4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5b91a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x5b91a4` | **CBRANCH** | `` | `(ram, 0x5b91bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5b91a6` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000440, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x5b91aa` | **CALL** | `` | `(ram, 0x5b3680, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 105 | `0x5b91b0` | **CALL** | `` | `(ram, 0x5b39d0, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 106 | `0x5b91b8` | **BRANCH** | `` | `(ram, 0x5b92e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x5b91c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100003e7, 4), (unique, 0x1...` | Direct function call |
| 108 | `0x5b91c5` | **COPY** | `(unique, 0x100003e7, 4)` | `(const, 0x869b40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5b91cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x5b91cf` | **CBRANCH** | `` | `(ram, 0x5b91e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5b91d1` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000440, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5b91d5` | **CALL** | `` | `(ram, 0x5b3680, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 113 | `0x5b91db` | **CALL** | `` | `(ram, 0x5b3a30, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 114 | `0x5b91e3` | **BRANCH** | `` | `(ram, 0x5b92e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x5b91f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x10000463, 4), (unique, 0x1...` | Direct function call |
| 116 | `0x5b91f0` | **PTRSUB** | `(unique, 0x100003e3, 4)` | `(const, 0x0, 4), (const, 0x869b3c, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x5b91f0` | **CAST** | `(unique, 0x10000463, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5b91f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x5b91fa` | **CBRANCH** | `` | `(ram, 0x5b9213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5b91fc` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000440, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x5b9200` | **CALL** | `` | `(ram, 0x5b3680, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 122 | `0x5b9206` | **CALL** | `` | `(ram, 0x5b8400, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 123 | `0x5b920e` | **BRANCH** | `` | `(ram, 0x5b92e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x5b921b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100003cb, 4), (unique, 0x1...` | Direct function call |
| 125 | `0x5b921b` | **COPY** | `(unique, 0x100003cb, 4)` | `(const, 0x869640, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5b9223` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x5b9225` | **CBRANCH** | `` | `(ram, 0x5b92d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x5b922d` | **CBRANCH** | `` | `(ram, 0x5b9234, 1), (unique, 0x100003b3, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5b922d` | **BOOL_NEGATE** | `(unique, 0x100003b3, 1)` | `(unique, 0x10000444, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 130 | `0x5b922f` | **CALL** | `` | `(ram, 0x5b57c0, 8)` | Direct function call |
| | | | | | |
| 131 | `0x5b9234` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x5b923b` | **INT_2COMP** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000467, 4)` | Two's complement negation (unary minus) |
| 133 | `0x5b923b` | **PTRSUB** | `(unique, 0x1000042b, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x5b923b` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000042b, 4), (unique, 0x1000031c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 135 | `0x5b923b` | **CAST** | `(unique, 0x10000467, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5b9240` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 137 | `0x5b9240` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x5b9242` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000046b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x5b9242` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 140 | `0x5b9242` | **CAST** | `(unique, 0x1000046b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5b9245` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x5b9246` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x5b9248` | **CBRANCH** | `` | `(ram, 0x5b9240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x5b924c` | **CBRANCH** | `` | `(ram, 0x5b92b8, 1), (unique, 0x100003b4, 1)` | Conditional branch based on boolean condition |
| 145 | `0x5b924c` | **BOOL_NEGATE** | `(unique, 0x100003b4, 1)` | `(unique, 0x10000444, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 146 | `0x5b9253` | **CALL** | `` | `(ram, 0x5b3680, 8), (unique, 0x100003df, 4)` | Direct function call |
| 147 | `0x5b9253` | **COPY** | `(unique, 0x100003df, 4)` | `(const, 0x869b30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x5b925f` | **CALL** | `` | `(ram, 0x5b5360, 8), (unique, 0x100003db, 4), (const, 0x0, 4)` | Direct function call |
| 149 | `0x5b925f` | **COPY** | `(unique, 0x100003db, 4)` | `(const, 0x869b20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x5b9269` | **CALL** | `` | `(ram, 0x5b3680, 8), (unique, 0x100003d7, 4)` | Direct function call |
| 151 | `0x5b9269` | **COPY** | `(unique, 0x100003d7, 4)` | `(const, 0x869b08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5b926e` | **CALL** | `` | `(ram, 0x5b8f00, 8)` | Direct function call |
| | | | | | |
| 153 | `0x5b9278` | **CALL** | `` | `(ram, 0x5b3680, 8), (unique, 0x100003d3, 4)` | Direct function call |
| 154 | `0x5b9278` | **COPY** | `(unique, 0x100003d3, 4)` | `(const, 0x869af8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x5b927d` | **CALL** | `` | `(ram, 0x5b8ad0, 8)` | Direct function call |
| | | | | | |
| 156 | `0x5b9282` | **CALL** | `` | `(ram, 0x590d00, 8)` | Direct function call |
| | | | | | |
| 157 | `0x5b928c` | **CALL** | `` | `(ram, 0x5b3680, 8), (unique, 0x100003c3, 4)` | Direct function call |
| 158 | `0x5b928c` | **COPY** | `(unique, 0x100003c3, 4)` | `(const, 0x863dc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x5b9294` | **CALL** | `` | `(ram, 0x4113d0, 8)` | Direct function call |
| | | | | | |
| 160 | `0x5b9299` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x5b92a0` | **LOAD** | `(unique, 0x1000046f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 162 | `0x5b92a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5b92a0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5b92a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x5b92a4` | **CBRANCH** | `` | `(ram, 0x5b92ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x5b92a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x5b92a8` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 168 | `0x5b92a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x5b92a8` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 170 | `0x5b92a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5b92ab` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5b92b4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000477, 4), (const, 0xaae948, 4)` | Signed integer less-than (<) |
| 173 | `0x5b92b4` | **CBRANCH** | `` | `(ram, 0x5b92a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5b92b4` | **CAST** | `(unique, 0x10000477, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x5b92b6` | **COPY** | `(unique, 0x100003af, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x5b92b8` | **MULTIEQUAL** | `(unique, 0x100003ae, 1)` | `(unique, 0x10000444, 1), (unique, 0x100003af, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5b92b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x5b92bd` | **CALL** | `` | `(ram, 0x5b3680, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 179 | `0x5b92c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x5b92c7` | **CALL** | `` | `(ram, 0x5b8700, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 181 | `0x5b92cf` | **BRANCH** | `` | `(ram, 0x5b92e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x5b92d9` | **CALL** | `` | `(ram, 0x8214d0, 8), (unique, 0x100003cf, 4), (unique, 0x1...` | Direct function call |
| 183 | `0x5b92d9` | **COPY** | `(unique, 0x100003cf, 4)` | `(const, 0x869af0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x5b92e1` | **MULTIEQUAL** | `(unique, 0x100003b1, 1)` | `(unique, 0x10000444, 1), (unique, 0x10000444, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x5b92e6` | **CALL** | `(unique, 0x10000483, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 186 | `0x5b92e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x5b92f9` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 188 | `0x5b92ff` | **CALL** | `` | `(ram, 0x7f3a70, 8), (register, 0x14, 4)` | Direct function call |
| | | | | | |
| 189 | `0x5b930d` | **CBRANCH** | `` | `(ram, 0x5b9326, 1), (unique, 0x10000444, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x5b930f` | **CALL** | `` | `(ram, 0x405780, 8)` | Direct function call |
| | | | | | |
| 191 | `0x5b9314` | **CALL** | `` | `(ram, 0x410ec0, 8)` | Direct function call |
| | | | | | |
| 192 | `0x5b9319` | **CALL** | `` | `(ram, 0x6f7440, 8)` | Direct function call |
| | | | | | |
| 193 | `0x5b9321` | **CALL** | `` | `(ram, 0x410e00, 8)` | Direct function call |
| 194 | `0x5b9321` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 195 | `0x5b9329` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |