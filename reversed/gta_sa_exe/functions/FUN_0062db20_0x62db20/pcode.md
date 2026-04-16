# P-code Listing: `FUN_0062db20`

> **Function:** `FUN_0062db20` | **Entry:** `0x62db20` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_006289f0` | `0x6289f0` | — | [method.md](../FUN_006289f0_0x6289f0/method.md) | No |
| `thunk_FUN_00408350` | `0x628a70` | — | [method.md](../thunk_FUN_00408350_0x628a70/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62db29` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 1 | `0x62db29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x62db29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x62db2d` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 4 | `0x62db2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x62db2d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x62db2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x62db34` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x62db37` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 9 | `0x62db37` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 10 | `0x62db37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x62db37` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x62db41` | **CALL** | `` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 13 | `0x62db4c` | **CALL** | `` | `(ram, 0x6289f0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 14 | `0x62db51` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x62db51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x62db51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x62db54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x62db56` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x62db56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x62db59` | **CBRANCH** | `` | `(ram, 0x62db5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x62db5b` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x62db5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x62db5e` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 24 | `0x62db5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x62db5e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x62db5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x62db61` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x62db61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x62db61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x62db64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x62db66` | **CBRANCH** | `` | `(ram, 0x62db6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x62db68` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 33 | `0x62db68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x62db6b` | **BRANCH** | `` | `(ram, 0x62db70, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x62db6d` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x62db6d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x62db70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 38 | `0x62db70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x62db72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 40 | `0x62db72` | **FLOAT_SUB** | `(unique, 0x1000004a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x62db74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x62db74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x62db77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x62db77` | **FLOAT_SUB** | `(unique, 0x100000ca, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x62db77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x62db7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x62db7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x62db7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x62db7d` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x62db7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x62db80` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 52 | `0x62db80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x62db80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x62db85` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000ee, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x62db89` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004a, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x62db8b` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (unique, 0x100000de, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x62db8f` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x62db91` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x100000aa, 4), (unique, 0x1000006a, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x62db95` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x62db97` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000082, 4), (unique, 0x10000076, 4)` | Floating-point less-than |
| | | | | | |
| 61 | `0x62dba6` | **CBRANCH** | `` | `(ram, 0x62dbd7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x62dba8` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 63 | `0x62dba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x62dba8` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 65 | `0x62dba8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x62dba8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x62dbb5` | **CBRANCH** | `` | `(ram, 0x62dbc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x62dbbc` | **CALL** | `` | `(ram, 0x628a70, 8), (const, 0x38b, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 69 | `0x62dbc4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 70 | `0x62dbcc` | **CALL** | `` | `(ram, 0x628a70, 8), (const, 0xca, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 71 | `0x62dbd4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 72 | `0x62dbd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x62dbd9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 74 | `0x62dbdc` | **CBRANCH** | `` | `(ram, 0x62dc14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x62dbde` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x62dbe1` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 77 | `0x62dbe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x62dbe4` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 79 | `0x62dbe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x62dbe4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x62dbe4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x62dbe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x62dbe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x62dbe9` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 85 | `0x62dbe9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x62dbe9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x62dbed` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x62dbed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x62dbed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x62dbf3` | **CALL** | `(unique, 0x10000190, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 91 | `0x62dbf3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000190, 10)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x62dbf8` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 93 | `0x62dbf8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 94 | `0x62dbf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 95 | `0x62dbf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x62dc09` | **CALL** | `` | `(ram, 0x628a70, 8), (const, 0x3fb, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 97 | `0x62dc11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 98 | `0x62dc14` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 99 | `0x62dc14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x62dc17` | **BRANCH** | `` | `(ram, 0x62dbe4, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |