# P-code Listing: `thunk_FUN_01561c50`

> **Function:** `thunk_FUN_01561c50` | **Entry:** `0x44cda0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| ushort | ushort | — |
| int * | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561c50` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x10, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x1561c55` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x1561c59` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 3 | `0x1561c59` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 4 | `0x1561c59` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1561c5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 6 | `0x1561c5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1561c60` | **CBRANCH** | `` | `(ram, 0x1561cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1561c66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x1561c6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x4, 4)` | Store value to memory address |
| 10 | `0x1561c6c` | **INDIRECT** | `(ram, 0x1560488, 4)` | `(ram, 0x1560488, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1561c6e` | **CBRANCH** | `` | `(ram, 0x1561c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1561c79` | **INT_SUB** | `(register, 0x14, 4)` | `(ram, 0x1560488, 4), (const, 0x13b181, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x1561c80` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 14 | `0x1561c80` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 15 | `0x1561c84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x1561c88` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x10000055, 4), (stack, 0xc,...` | Direct function call |
| 17 | `0x1561c88` | **INDIRECT** | `(ram, 0x1560488, 4)` | `(ram, 0x1560488, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1561c88` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1561c90` | **BRANCH** | `` | `(ram, 0x1561c96, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x1561c92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x1561c92` | **INDIRECT** | `(ram, 0x1560488, 4)` | `(ram, 0x1560488, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1561c92` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x1561c92` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1561c96` | **MULTIEQUAL** | `(ram, 0x1560488, 4)` | `(ram, 0x1560488, 4), (ram, 0x1560488, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x1561c9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x1561c9b` | **INDIRECT** | `(ram, 0x1560488, 4)` | `(ram, 0x1560488, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1561c9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x1561ca2` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (const, 0x12, 4)` | Integer addition |
| 29 | `0x1561ca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 2)` | Store value to memory address |
| 30 | `0x1561ca2` | **INDIRECT** | `(ram, 0x1560488, 4)` | `(ram, 0x1560488, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1561ca2` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 32 | `0x1561ca2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x1561ca6` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (const, 0x3f, 4)` | Integer addition |
| 34 | `0x1561ca6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 35 | `0x1561ca6` | **INDIRECT** | `(ram, 0x1560488, 4)` | `(ram, 0x1560488, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1561ca6` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 37 | `0x1561ca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x1561caa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000069, 4), (const, 0x3, 1)` | Store value to memory address |
| 39 | `0x1561caa` | **INDIRECT** | `(ram, 0x1560488, 4)` | `(ram, 0x1560488, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1561caa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x1561caa` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1561cae` | **MULTIEQUAL** | `(ram, 0x1560488, 4)` | `(ram, 0x1560488, 4), (ram, 0x1560488, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x1561caf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x1561caf` | **COPY** | `(ram, 0x1560488, 4)` | `(ram, 0x1560488, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |