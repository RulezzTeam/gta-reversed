# P-code Listing: `FUN_00785f11`

> **Function:** `FUN_00785f11` | **Entry:** `0x785f11` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00785538` | `0x785538` | — | [method.md](../FUN_00785538_0x785538/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x785f16` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x785f18` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x785f1a` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x785f1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x785f1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x785f1e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x785f1e` | **CBRANCH** | `` | `(ram, 0x785f4d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x785f20` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x785f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x785f20` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x785f20` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x785f20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x785f23` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x785f23` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x785f23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x785f23` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x785f28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785538, 8)` | Direct function call |
| | | | | | |
| 17 | `0x785f2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x785f2f` | **CBRANCH** | `` | `(ram, 0x785f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x785f31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x785f33` | **CBRANCH** | `` | `(ram, 0x785f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x785f39` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 22 | `0x785f3e` | **BRANCH** | `` | `(ram, 0x785f47, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x785f40` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 24 | `0x785f40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x785f40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x785f43` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x785f43` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 28 | `0x785f43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x785f43` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x785f46` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x785f47` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x785f47` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x785f48` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x785f48` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x785f48` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 36 | `0x785f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x785f4b` | **CBRANCH** | `` | `(ram, 0x785f20, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x785f4d` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 39 | `0x785f4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x785f4d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x785f4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x785f52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x785f54` | **CBRANCH** | `` | `(ram, 0x785f59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x785f56` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x785f57` | **BRANCH** | `` | `(ram, 0x785f77, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x785f59` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x785f59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x785f59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x785f5c` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 50 | `0x785f61` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x785f61` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 52 | `0x785f61` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x785f66` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 54 | `0x785f66` | **COPY** | `(unique, 0x10000052, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x785f69` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x785f69` | **CBRANCH** | `` | `(ram, 0x785f6b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x785f69` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 58 | `0x785f69` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x785f69` | **BRANCH** | `` | `(ram, 0x785f69, 1)` | Unconditional jump to target address |
| 60 | `0x785f69` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x785f69` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000056, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x785f69` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x785f69` | **COPY** | `(unique, 0x10000056, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x785f6d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x785f6d` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x785f70` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x785f70` | **CBRANCH** | `` | `(ram, 0x785f72, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x785f70` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x785f70` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x785f70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x785f70` | **BRANCH** | `` | `(ram, 0x785f70, 1)` | Unconditional jump to target address |
| 72 | `0x785f70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x785f70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x785f70` | **COPY** | `(unique, 0x1000004e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 75 | `0x785f70` | **CAST** | `(unique, 0x10000082, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 76 | `0x785f70` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| 77 | `0x785f70` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x785f72` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 79 | `0x785f72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 80 | `0x785f72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x785f75` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x785f77` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x785f7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |