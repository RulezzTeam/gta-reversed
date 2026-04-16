# P-code Listing: `FUN_004e4270`

> **Function:** `FUN_004e4270` | **Entry:** `0x4e4270` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00441b70` | `0x441b70` | — | [method.md](../FUN_00441b70_0x441b70/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4276` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4e427e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4e4280` | **CBRANCH** | `` | `(ram, 0x4e4289, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4e4282` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4e4288` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 5 | `0x4e4289` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 6 | `0x4e4289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4e4289` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4e428f` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x4e428f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4e428f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e4292` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 12 | `0x4e4292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4e4292` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4e4295` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x4e4295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4e4295` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4e4298` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 18 | `0x4e4298` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4e4298` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4e429b` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 21 | `0x4e429b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4e429b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4e429e` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x4e429e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4e429e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4e42a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x4e42a3` | **CBRANCH** | `` | `(ram, 0x4e42aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4e42a5` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x4e42a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4e42a8` | **BRANCH** | `` | `(ram, 0x4e42ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x4e42aa` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x4e42aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4e42ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x4e42ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x4e42b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4e42b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x4e42b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4e42b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x4e42c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x441b70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 40 | `0x4e42ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x4e42cd` | **CBRANCH** | `` | `(ram, 0x4e4282, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4e42d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x1000017f, 4)` | Direct function call |
| 43 | `0x4e42d4` | **COPY** | `(unique, 0x1000017f, 4)` | `(const, 0x85f304, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4e42dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x4e42de` | **CBRANCH** | `` | `(ram, 0x4e42e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4e42e0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4e42e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 48 | `0x4e42ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x1000017b, 4)` | Direct function call |
| 49 | `0x4e42ec` | **COPY** | `(unique, 0x1000017b, 4)` | `(const, 0x85f2f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4e42f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x4e42f6` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4e42fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000177, 4)` | Direct function call |
| 53 | `0x4e42fd` | **COPY** | `(unique, 0x10000177, 4)` | `(const, 0x85f2ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4e4305` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x4e4307` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4e430e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000173, 4)` | Direct function call |
| 57 | `0x4e430e` | **COPY** | `(unique, 0x10000173, 4)` | `(const, 0x85f2e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4e4316` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x4e4318` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4e431f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x1000016f, 4)` | Direct function call |
| 61 | `0x4e431f` | **COPY** | `(unique, 0x1000016f, 4)` | `(const, 0x85f2d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4e4327` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x4e4329` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4e4330` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x1000016b, 4)` | Direct function call |
| 65 | `0x4e4330` | **COPY** | `(unique, 0x1000016b, 4)` | `(const, 0x85f2cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4e4338` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x4e433a` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4e4341` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000167, 4)` | Direct function call |
| 69 | `0x4e4341` | **COPY** | `(unique, 0x10000167, 4)` | `(const, 0x85f2c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x4e4349` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x4e434b` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4e4352` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000163, 4)` | Direct function call |
| 73 | `0x4e4352` | **COPY** | `(unique, 0x10000163, 4)` | `(const, 0x85f2b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4e435a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x4e435c` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4e4363` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x1000015f, 4)` | Direct function call |
| 77 | `0x4e4363` | **COPY** | `(unique, 0x1000015f, 4)` | `(const, 0x85f2ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x4e436b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x4e436d` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4e4378` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x1000015b, 4)` | Direct function call |
| 81 | `0x4e4378` | **COPY** | `(unique, 0x1000015b, 4)` | `(const, 0x85f2a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x4e4380` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x4e4382` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4e438d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000157, 4)` | Direct function call |
| 85 | `0x4e438d` | **COPY** | `(unique, 0x10000157, 4)` | `(const, 0x85f294, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x4e4395` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x4e4397` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4e43a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000153, 4)` | Direct function call |
| 89 | `0x4e43a2` | **COPY** | `(unique, 0x10000153, 4)` | `(const, 0x85f288, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4e43aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x4e43ac` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x4e43b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x1000014f, 4)` | Direct function call |
| 93 | `0x4e43b7` | **COPY** | `(unique, 0x1000014f, 4)` | `(const, 0x85f27c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4e43bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x4e43c1` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4e43cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x1000014b, 4)` | Direct function call |
| 97 | `0x4e43cc` | **COPY** | `(unique, 0x1000014b, 4)` | `(const, 0x85f270, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4e43d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x4e43d6` | **CBRANCH** | `` | `(ram, 0x4e42e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4e43e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x10000147, 4)` | Direct function call |
| 101 | `0x4e43e1` | **COPY** | `(unique, 0x10000147, 4)` | `(const, 0x85f264, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x4e43eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x4e43ee` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4e43f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |