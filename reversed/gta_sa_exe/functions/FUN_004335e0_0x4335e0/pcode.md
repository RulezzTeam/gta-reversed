# P-code Listing: `FUN_004335e0`

> **Function:** `FUN_004335e0` | **Entry:** `0x4335e0` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00433280` | `0x433280` | — | [method.md](../FUN_00433280_0x433280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4335ea` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x4335ee` | **FLOAT_MULT** | `(unique, 0x10000019, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x4335f0` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000019, 4), (unique, 0x10000091, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x4335f2` | **FLOAT_SQRT** | `(unique, 0x100000b1, 4)` | `(unique, 0x10000099, 4)` | Floating-point square root |
| | | | | | |
| 4 | `0x4335fc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e051eb8, 4), (unique, 0x100000b1, 4)` | Floating-point less-than |
| | | | | | |
| 5 | `0x4335ff` | **CBRANCH** | `` | `(ram, 0x43360f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x433601` | **FLOAT_DIV** | `(unique, 0x10000055, 4)` | `(const, 0x3e051eb8, 4), (unique, 0x100000b1, 4)` | Floating-point division |
| | | | | | |
| 7 | `0x433609` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000055, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x43360b` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000055, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x43360d` | **BRANCH** | `` | `(ram, 0x433611, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x433611` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x1000002d, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x433611` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000061, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x433611` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x433623` | **FLOAT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x433636` | **FLOAT_MULT** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000035, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x433642` | **FLOAT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x433647` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(stack, 0x4, 4), (const, 0x3b9, 4)` | Integer addition |
| 17 | `0x433647` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 18 | `0x433647` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x43365b` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| | | | | | |
| 20 | `0x433660` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x433660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x433660` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x433666` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x433668` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 25 | `0x433668` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x43366b` | **CBRANCH** | `` | `(ram, 0x4336c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x43366d` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x43366d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x433670` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x433670` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x433675` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 32 | `0x43367a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 33 | `0x43367d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 34 | `0x433680` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x433680` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x433680` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x433680` | **MULTIEQUAL** | `(unique, 0x10000165, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x433684` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x433684` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x433684` | **FLOAT_SUB** | `(unique, 0x100000f5, 4)` | `(unique, 0x10000041, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 41 | `0x433684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x43368b` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x43368b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x43368b` | **FLOAT_SUB** | `(unique, 0x10000141, 4)` | `(unique, 0x10000041, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x43368b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x43368e` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000141, 4), (unique, 0x100000f5, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x433694` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000165, 4)` | Load value from memory address |
| 48 | `0x433694` | **FLOAT_SUB** | `(unique, 0x10000129, 4)` | `(unique, 0x10000075, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x43369a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000161, 4)` | Load value from memory address |
| 50 | `0x43369a` | **FLOAT_SUB** | `(unique, 0x10000135, 4)` | `(unique, 0x10000075, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x43369c` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000129, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x43369e` | **FLOAT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x10000121, 4), (unique, 0x100000fd, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x4336a0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000111, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 54 | `0x4336ab` | **CBRANCH** | `` | `(ram, 0x4336c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4336ad` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 56 | `0x4336ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x4336ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Integer inequality comparison (!=) |
| 58 | `0x4336ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4336b7` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 60 | `0x4336b9` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xd, 1)` | Bitwise AND |
| | | | | | |
| 61 | `0x4336bb` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer addition |
| | | | | | |
| 62 | `0x4336bd` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 63 | `0x4336bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 64 | `0x4336bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4336c5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x4336c6` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 67 | `0x4336c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4336cb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 69 | `0x4336ce` | **BRANCH** | `` | `(ram, 0x433680, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |