# P-code Listing: `FUN_0069b860`

> **Function:** `FUN_0069b860` | **Entry:** `0x69b860` | **Total ops:** 280

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00699ff0` | `0x699ff0` | — | [method.md](../FUN_00699ff0_0x699ff0/method.md) | No |
| `FUN_005a1b60` | `0x5a1b60` | — | [method.md](../FUN_005a1b60_0x5a1b60/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b860` | **COPY** | `(unique, 0x10000293, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69b872` | **COPY** | `(ram, 0xc1a318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x69b87c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x69b881` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a43c, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x69b881` | **COPY** | `(unique, 0x100002af, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x69b886` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x69b886` | **CBRANCH** | `` | `(ram, 0x69b888, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69b886` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x69b886` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x69b886` | **BRANCH** | `` | `(ram, 0x69b886, 1)` | Unconditional jump to target address |
| 10 | `0x69b886` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x69b886` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x69b886` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x69b886` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x69b886` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x69b886` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x69b886` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x69b886` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x69b886` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x69b886` | **COPY** | `(unique, 0x100002b3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x69b888` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x69b888` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x69b88b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x69b88d` | **CBRANCH** | `` | `(ram, 0x69b9d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x69b895` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x69b89b` | **BRANCH** | `` | `(ram, 0x69b8a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x69b8a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x69b8a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x69b8a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x69b8a0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x69b8a0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x69b8a0` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x69b8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x69b8a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x69b8a3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x69b8a3` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 36 | `0x69b8a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x69b8a3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x69b8a7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 39 | `0x69b8a8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 40 | `0x69b8ae` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x69b8b4` | **CBRANCH** | `` | `(ram, 0x69b9cc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x69b8ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000293, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x69b8bd` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 44 | `0x69b8bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x69b8bf` | **CBRANCH** | `` | `(ram, 0x69b9cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x69b8c5` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x18, 4), (const, 0x590, 4)` | Integer addition |
| 47 | `0x69b8c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x69b8c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x69b8cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x69b8cd` | **CBRANCH** | `` | `(ram, 0x69b9cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x69b8d3` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 52 | `0x69b8d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x69b8d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x69b8d6` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 55 | `0x69b8d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x69b8d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x69b8d9` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 58 | `0x69b8d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x69b8d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x69b8de` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x69b8e2` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x69b8e4` | **FLOAT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x100000a3, 4), (unique, 0x1000008f, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x69b8e8` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x69b8ea` | **FLOAT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4), (unique, 0x10000087, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x69b8ec` | **FLOAT_SQRT** | `(unique, 0x10000067, 4)` | `(unique, 0x1000005f, 4)` | Floating-point square root |
| | | | | | |
| 66 | `0x69b8f4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000067, 4), (const, 0x3ba3d70a, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x69b8ff` | **CBRANCH** | `` | `(ram, 0x69b9cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x69b905` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 69 | `0x69b905` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x69b905` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x69b905` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x69b909` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 73 | `0x69b909` | **PTRSUB** | `(unique, 0x1000020a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x69b909` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x69b910` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x69b910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x69b910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x69b913` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x69b913` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x69b913` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x69b916` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point less-than |
| | | | | | |
| 82 | `0x69b921` | **CBRANCH** | `` | `(ram, 0x69b9cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x69b929` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x69b931` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x69b936` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x69b936` | **COPY** | `(unique, 0x100002a7, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x69b93d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x69b93d` | **CBRANCH** | `` | `(ram, 0x69b93f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x69b93d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 90 | `0x69b93d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x69b93d` | **BRANCH** | `` | `(ram, 0x69b93d, 1)` | Unconditional jump to target address |
| 92 | `0x69b93d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x69b93d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a7, 4), (unique, 0x100002ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x69b93d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x69b93d` | **COPY** | `(unique, 0x100002ab, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x69b947` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 97 | `0x69b947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x69b947` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x69b94a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 100 | `0x69b956` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 101 | `0x69b973` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x69b97b` | **CALL** | `` | `(ram, 0x699ff0, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 103 | `0x69b97b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x69b97b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x69b97b` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x69b97b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x69b989` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffec4, 4)` | Signed integer less-than (<) |
| 108 | `0x69b989` | **CBRANCH** | `` | `(ram, 0x69b9c8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x69b992` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x69b992` | **COPY** | `(unique, 0x1000029f, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| 111 | `0x69b992` | **COPY** | `(unique, 0x100002a3, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x69b996` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000029f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x69b996` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x69b996` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002a3, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x69b996` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x69b996` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x69b996` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x69b999` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 119 | `0x69b999` | **CBRANCH** | `` | `(ram, 0x69b9c2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 120 | `0x69b999` | **COPY** | `(unique, 0x100002b7, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x69b99e` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x69b99e` | **INT_MULT** | `(unique, 0x10000246, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 123 | `0x69b99e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020e, 4), (unique, 0x10000246, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x69b9a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x69b9a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 126 | `0x69b9a9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x69b9a9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x69b9a9` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x69b9ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x69b9ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x69b9ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x69b9ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x69b9b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 134 | `0x69b9b1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x69b9b1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x69b9b1` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x69b9b1` | **PTRSUB** | `(unique, 0x10000216, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x69b9b1` | **INT_MULT** | `(unique, 0x10000256, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 139 | `0x69b9b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4), (unique, 0x10000256, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x69b9b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 141 | `0x69b9b4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x69b9b4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x69b9b4` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x69b9b4` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x69b9b4` | **INT_MULT** | `(unique, 0x1000025e, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 146 | `0x69b9b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4), (unique, 0x1000025e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x69b9bc` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 148 | `0x69b9bd` | **COPY** | `(unique, 0x100002bb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x69b9c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x69b9c2` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x69b9c2` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x69b9c2` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x69b9c2` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x69b9c5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 155 | `0x69b9c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x69b9c6` | **CBRANCH** | `` | `(ram, 0x69b996, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x69b9cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 158 | `0x69b9cc` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x69b9cc` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x69b9cc` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4), (ram, 0xc1a318, 4...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x69b9cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x69b9ce` | **CBRANCH** | `` | `(ram, 0x69b8a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x69b9d4` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x69b9d4` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x69b9d4` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x69b9d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x69b9d4` | **COPY** | `(unique, 0x10000297, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x69b9da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x69b9da` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x69b9dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x69b9df` | **CBRANCH** | `` | `(ram, 0x69bb16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x69b9e7` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 173 | `0x69b9f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x69b9f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x69b9f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x69b9f0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x69b9f0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x69b9f0` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x69b9f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x69b9f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x69b9f3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 182 | `0x69b9f3` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 183 | `0x69b9f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 184 | `0x69b9f3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x69b9f7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 186 | `0x69b9f8` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 187 | `0x69b9fe` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 188 | `0x69ba00` | **CBRANCH** | `` | `(ram, 0x69bb0e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x69ba06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000297, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x69ba09` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 191 | `0x69ba09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x69ba0b` | **CBRANCH** | `` | `(ram, 0x69bb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x69ba11` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 194 | `0x69ba11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x69ba11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x69ba14` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 197 | `0x69ba14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x69ba14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x69ba1f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f733333, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 200 | `0x69ba22` | **CBRANCH** | `` | `(ram, 0x69bb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x69ba2a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5a1b60, 8)` | Direct function call |
| 202 | `0x69ba2a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x69ba2a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x69ba2a` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x69ba2a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x69ba2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x69ba31` | **CBRANCH** | `` | `(ram, 0x69bb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x69ba37` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 209 | `0x69ba37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x69ba37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x69ba3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x69ba3c` | **CBRANCH** | `` | `(ram, 0x69ba43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x69ba3e` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 214 | `0x69ba3e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x69ba41` | **BRANCH** | `` | `(ram, 0x69ba46, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x69ba43` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 217 | `0x69ba43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x69ba46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 219 | `0x69ba46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x69ba48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x69ba48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x69ba53` | **FLOAT_SUB** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 223 | `0x69ba5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x69ba5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x69ba6b` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 226 | `0x69ba78` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018b, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x69ba7c` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000123, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x69ba7e` | **FLOAT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000183, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x69ba80` | **FLOAT_SQRT** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000163, 4)` | Floating-point square root |
| | | | | | |
| 230 | `0x69ba86` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000016b, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 231 | `0x69ba92` | **CBRANCH** | `` | `(ram, 0x69bb0c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x69baa4` | **FLOAT_SUB** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 233 | `0x69bab3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 234 | `0x69bab3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x69bab3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x69bab3` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x69bab3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x69bab3` | **COPY** | `(unique, 0x1000029b, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x69babc` | **FLOAT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x10000123, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 240 | `0x69bad0` | **FLOAT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x1000018b, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 241 | `0x69badc` | **FLOAT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001ab, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 242 | `0x69bae4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc1a318, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 243 | `0x69bae4` | **CBRANCH** | `` | `(ram, 0x69bb0e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x69baed` | **PTRSUB** | `(unique, 0x10000212, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x69baed` | **INT_MULT** | `(unique, 0x1000027a, 4)` | `(ram, 0xc1a318, 4), (const, 0x3, 4)` | Integer multiplication |
| 246 | `0x69baed` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000212, 4), (unique, 0x1000027a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x69baf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100001...` | Store value to memory address |
| 248 | `0x69baf8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x69baf8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x69baf8` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x69bafe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 252 | `0x69bafe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x69bafe` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x69bafe` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x69bafe` | **PTRSUB** | `(unique, 0x1000021a, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x69bafe` | **INT_MULT** | `(unique, 0x10000282, 4)` | `(unique, 0x1000029b, 4), (const, 0x3, 4)` | Integer multiplication |
| 257 | `0x69bafe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4), (unique, 0x10000282, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x69bb01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 259 | `0x69bb01` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x69bb01` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x69bb01` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x69bb01` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x69bb01` | **INT_MULT** | `(unique, 0x1000028a, 4)` | `(unique, 0x1000029b, 4), (const, 0x3, 4)` | Integer multiplication |
| 264 | `0x69bb01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4), (unique, 0x1000028a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x69bb04` | **INT_ADD** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 266 | `0x69bb0a` | **BRANCH** | `` | `(ram, 0x69bb0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x69bb0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 268 | `0x69bb0e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x69bb0e` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x69bb0e` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4), (ram, 0xc1a318, 4...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x69bb0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x69bb10` | **CBRANCH** | `` | `(ram, 0x69b9f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x69bb16` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x69bb16` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x69bb16` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x69bb20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 277 | `0x69bb20` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 278 | `0x69bb20` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 279 | `0x69bb20` | **COPY** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |