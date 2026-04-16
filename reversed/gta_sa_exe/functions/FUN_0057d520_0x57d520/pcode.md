# P-code Listing: `FUN_0057d520`

> **Function:** `FUN_0057d520` | **Entry:** `0x57d520` | **Total ops:** 198

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005389e0` | `0x5389e0` | — | [method.md](../FUN_005389e0_0x5389e0/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_00573680` | `0x573680` | — | [method.md](../FUN_00573680_0x573680/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| char | char | — |
| byte | byte | — |
| long | long | — |
| bool | bool | — |
| FILE * | FILE | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d529` | **COPY** | `(unique, 0x10000132, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x57d52e` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0x161, 4)` | Integer addition |
| 2 | `0x57d52e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x57d534` | **COPY** | `(register, 0x4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x57d540` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x57d540` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x57d540` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x57d540` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x57d540` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x57d543` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x105, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x57d548` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x57d548` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x57d549` | **CBRANCH** | `` | `(ram, 0x57d540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x57d54d` | **COPY** | `(stack, 0xfffffffffffffef3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x57d552` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x57d55a` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x57d563` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| 17 | `0x57d563` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57d563` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x57d563` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x57d563` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57d563` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x57d563` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x57d563` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x57d563` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x57d563` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x57d563` | **MULTIEQUAL** | `(unique, 0x10000131, 1)` | `(unique, 0x10000132, 1), (unique, 0x1000012f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x57d577` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000014b, 4), (unique, 0x1...` | Direct function call |
| 28 | `0x57d577` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x57d577` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57d577` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57d577` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x57d577` | **COPY** | `(unique, 0x1000013f, 4)` | `(const, 0x8656c0, 4)` | Direct copy/assignment of a value |
| 33 | `0x57d577` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x57d586` | **CALL** | `(unique, 0x10000185, 4)` | `(ram, 0x538900, 8), (unique, 0x1000014f, 4), (unique, 0x1...` | Direct function call |
| 35 | `0x57d586` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x57d586` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x57d586` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x57d586` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57d586` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x57d586` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x57d586` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x57d592` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000189, 4)` | Signed integer less-than (<) |
| 43 | `0x57d592` | **CBRANCH** | `` | `(ram, 0x57d684, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x57d592` | **CAST** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x57d599` | **COPY** | `(unique, 0x10000130, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x57d59e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5389e0, 8), (register, 0x0, 4)` | Direct function call |
| 47 | `0x57d59e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x57d59e` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x57d59e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x57d59e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x57d5a5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x57d5ac` | **COPY** | `(unique, 0x1000012e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x57d5b1` | **COPY** | `(stack, 0xfffffffffffffef5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x57d5b5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 55 | `0x57d5b5` | **CBRANCH** | `` | `(ram, 0x57d67b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x57d5c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x57d5c0` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x57d5c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x57d5c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef5, 1)` | `(register, 0x0, 1), (stack, 0xfffffffffffffef5, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x57d5c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x57d5c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x57d5c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x57d5c0` | **MULTIEQUAL** | `(unique, 0x10000129, 1)` | `(unique, 0x1000012c, 1), (unique, 0x1000012e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x57d5c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x57d5c8` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 66 | `0x57d5c8` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x57d5c8` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x57d5c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x57d5c8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x57d5d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x57d5d6` | **CBRANCH** | `` | `(ram, 0x57d655, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 72 | `0x57d5d6` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 73 | `0x57d5d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x57d5da` | **CBRANCH** | `` | `(ram, 0x57d666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x57d5e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x57d5e9` | **PTRSUB** | `(unique, 0x1000015f, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x57d5e9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000015f, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x57d5ee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x57d5f2` | **CBRANCH** | `` | `(ram, 0x57d61c, 1), (unique, 0x10000129, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x57d5f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (unique, 0x7600, 4)` | Direct function call |
| 81 | `0x57d5f5` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x57d5f5` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x57d5f5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x57d5f5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x57d5fa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffef3, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x57d5ff` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x105, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x57d608` | **BOOL_NEGATE** | `(unique, 0x1000012b, 1)` | `(unique, 0x10000129, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 88 | `0x57d60d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x161, 4)` | Integer addition |
| 89 | `0x57d60d` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 90 | `0x57d60d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 91 | `0x57d60d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 92 | `0x57d60d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x57d60d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x57d618` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x57d61a` | **BRANCH** | `` | `(ram, 0x57d666, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x57d61c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffef3, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 97 | `0x57d621` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x105, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x57d627` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x57d62b` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000018e, 4)` | Integer subtraction |
| 100 | `0x57d62b` | **CAST** | `(unique, 0x1000018e, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x57d62d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x162, 4)` | Integer addition |
| 102 | `0x57d62d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 103 | `0x57d634` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 104 | `0x57d634` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x57d636` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x7d00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x57d636` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 107 | `0x57d639` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x57d63a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x57d63c` | **CBRANCH** | `` | `(ram, 0x57d634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x57d642` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 111 | `0x57d64d` | **COPY** | `(unique, 0x1000012d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x57d651` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x57d653` | **BRANCH** | `` | `(ram, 0x57d666, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x57d655` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x57d657` | **CBRANCH** | `` | `(ram, 0x57d666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x57d659` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x57d65b` | **CBRANCH** | `` | `(ram, 0x57d666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x57d660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 119 | `0x57d660` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x57d660` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000177, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x57d664` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 122 | `0x57d664` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000018d, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x57d664` | **CAST** | `(unique, 0x1000018d, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x57d666` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x57d666` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x57d666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x57d666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x57d666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x57d666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x57d666` | **MULTIEQUAL** | `(unique, 0x1000012c, 1)` | `(unique, 0x10000129, 1), (unique, 0x1000012b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x57d66a` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffef5, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 132 | `0x57d66c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x57d675` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000196, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 134 | `0x57d675` | **CBRANCH** | `` | `(ram, 0x57d5c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 135 | `0x57d675` | **CAST** | `(unique, 0x10000196, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x57d67b` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x57d67b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x57d67b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x57d67b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x57d67b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x57d67c` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 142 | `0x57d67c` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57d67c` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57d67c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57d67c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x57d684` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x57d684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x57d684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x57d684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x57d684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x57d684` | **MULTIEQUAL** | `(unique, 0x1000012f, 1)` | `(unique, 0x10000131, 1), (unique, 0x10000130, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x57d68c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 153 | `0x57d68d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 154 | `0x57d68d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x57d696` | **CBRANCH** | `` | `(ram, 0x57d563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x57d6a7` | **CBRANCH** | `` | `(ram, 0x57d6b8, 1), (unique, 0x1000017f, 1)` | Conditional branch based on boolean condition |
| 157 | `0x57d6a7` | **BOOL_NEGATE** | `(unique, 0x1000017f, 1)` | `(unique, 0x1000012f, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 158 | `0x57d6ab` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0x7, 4)` | Direct function call |
| 159 | `0x57d6ab` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x57d6ab` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57d6ab` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x57d6b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 163 | `0x57d6b7` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x57d6ba` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0x6, 4)` | Direct function call |
| 165 | `0x57d6ba` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x57d6ba` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57d6ba` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x57d6c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72910, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x57d6c8` | **CBRANCH** | `` | `(ram, 0x57d6f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x57d6ca` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 171 | `0x57d6ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x57d6ca` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 173 | `0x57d6ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x57d6d1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 175 | `0x57d6d7` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000143, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x57d6d7` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x57d6e2` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 178 | `0x57d6e2` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57d6e2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57d6e2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x57d6e2` | **COPY** | `(unique, 0x1000013b, 4)` | `(const, 0x8656b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x57d6f1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 183 | `0x57d6f1` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x57d6f2` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 185 | `0x57d6f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x57d6f2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 187 | `0x57d6f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x57d6f9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 189 | `0x57d6ff` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000147, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x57d6ff` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x57d70b` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x4, 4), (unique, 0x100001...` | Direct function call |
| 192 | `0x57d70b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x57d70b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x57d70b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x57d70b` | **COPY** | `(unique, 0x10000137, 4)` | `(const, 0x8656b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x57d71a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 197 | `0x57d71a` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |