# P-code Listing: `FUN_006adff0`

> **Function:** `FUN_006adff0` | **Entry:** `0x6adff0` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00609f30` | `0x609f30` | — | [method.md](../FUN_00609f30_0x609f30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6adff7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x6adfff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6ae001` | **CBRANCH** | `` | `(ram, 0x6ae0c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6ae00b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x6ae010` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 5 | `0x6ae010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x6ae010` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6ae019` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x6ae01b` | **CBRANCH** | `` | `(ram, 0x6ae0c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6ae025` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x6ae02a` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x0, 4), (const, 0x45c, 4)` | Integer addition |
| 11 | `0x6ae02a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x6ae02a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6ae034` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x6ae037` | **CBRANCH** | `` | `(ram, 0x6ae0c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6ae03d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x6ae042` | **CBRANCH** | `` | `(ram, 0x6ae0c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6ae048` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 18 | `0x6ae048` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6ae048` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6ae04b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 21 | `0x6ae04d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x6ae04f` | **CBRANCH** | `` | `(ram, 0x6ae0c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6ae051` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x6ae051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x6ae051` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6ae054` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x6ae056` | **CBRANCH** | `` | `(ram, 0x6ae05d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6ae058` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x6ae058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6ae05b` | **BRANCH** | `` | `(ram, 0x6ae060, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x6ae05d` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x6ae05d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6ae060` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x6ae064` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 35 | `0x6ae069` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x6ae069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6ae069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6ae06f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x6ae071` | **CBRANCH** | `` | `(ram, 0x6ae078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6ae073` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 41 | `0x6ae073` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6ae076` | **BRANCH** | `` | `(ram, 0x6ae07b, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x6ae078` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x6ae078` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6ae07b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x6ae07b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x6ae07d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 48 | `0x6ae07d` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x6ae07f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x6ae07f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x6ae082` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6ae082` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 53 | `0x6ae082` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x6ae085` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x6ae085` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x6ae088` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x6ae088` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 58 | `0x6ae088` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6ae08d` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x6ae091` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000054, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x6ae093` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x6ae097` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x6ae099` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x6ae09b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007c, 4), (const, 0x43c80000, 4)` | Floating-point less-than |
| | | | | | |
| 65 | `0x6ae0ac` | **CBRANCH** | `` | `(ram, 0x6ae0c8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6ae0c3` | **CALL** | `` | `(ram, 0x609f30, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 67 | `0x6ae0c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |