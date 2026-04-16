# P-code Listing: `FUN_0072dec0`

> **Function:** `FUN_0072dec0` | **Entry:** `0x72dec0` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0072d970` | `0x72d970` | — | [method.md](../FUN_0072d970_0x72d970/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_00609f30` | `0x609f30` | — | [method.md](../FUN_00609f30_0x609f30/method.md) | No |
| `FUN_0050ae50` | `0x50ae50` | — | [method.md](../FUN_0050ae50_0x50ae50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72dec5` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x72dec8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x72decb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x72dece` | **CBRANCH** | `` | `(ram, 0x72df40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x72ded0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x72ded3` | **CBRANCH** | `` | `(ram, 0x72df6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x72dee0` | **CALL** | `(unique, 0x10000090, 4)` | `(ram, 0x56e010, 8), (register, 0x10, 4), (const, 0xffffff...` | Direct function call |
| 7 | `0x72dee0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x72dee0` | **INDIRECT** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x72dee0` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x72dee0` | **INDIRECT** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x72dee0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x72dee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x72deec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x72deec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x72deef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x72deef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x72def8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72d970, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 18 | `0x72def8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x72def8` | **INDIRECT** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x72def8` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72def8` | **INDIRECT** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x72df06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc87acd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x72df0d` | **CBRANCH** | `` | `(ram, 0x72df6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x72df0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x72df0f` | **INT_AND** | `(unique, 0x10000048, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x72df12` | **CBRANCH** | `` | `(ram, 0x72df6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x72df16` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 28 | `0x72df16` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x72df16` | **INDIRECT** | `(ram, 0xc87ab8, 4)` | `(register, 0x0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x72df16` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x72df16` | **INDIRECT** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x72df20` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 33 | `0x72df20` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x72df20` | **INDIRECT** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72df20` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x72df20` | **INDIRECT** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x72df25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x72df27` | **CBRANCH** | `` | `(ram, 0x72df6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x72df29` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x72df2d` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x5, 4)` | Direct function call |
| 41 | `0x72df2d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x72df2d` | **INDIRECT** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x72df2d` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x72df2d` | **INDIRECT** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x72df2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x72df37` | **CALL** | `` | `(ram, 0x609f30, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 47 | `0x72df37` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x72df37` | **INDIRECT** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x72df37` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x72df37` | **INDIRECT** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x72df3f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x72df3f` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 53 | `0x72df3f` | **COPY** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4)` | Direct copy/assignment of a value |
| 54 | `0x72df3f` | **COPY** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4)` | Direct copy/assignment of a value |
| 55 | `0x72df3f` | **COPY** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x72df45` | **CALL** | `(unique, 0x1000008c, 4)` | `(ram, 0x50ae50, 8)` | Direct function call |
| 57 | `0x72df45` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x72df45` | **INDIRECT** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x72df45` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x72df45` | **INDIRECT** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x72df45` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x72df4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x72df53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x72df53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x72df56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x72df56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x72df5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72d970, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 68 | `0x72df5f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x72df5f` | **INDIRECT** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x72df5f` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x72df5f` | **INDIRECT** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x72df6c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x72df6c` | **MULTIEQUAL** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x72df6c` | **MULTIEQUAL** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (ram, 0xc87abc, 4), (ram, 0xc87abc, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x72df6c` | **MULTIEQUAL** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1), (ram, 0xc87acd, 1), (ram, 0xc87acd, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x72df6f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 77 | `0x72df6f` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 78 | `0x72df6f` | **COPY** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4)` | Direct copy/assignment of a value |
| 79 | `0x72df6f` | **COPY** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4)` | Direct copy/assignment of a value |
| 80 | `0x72df6f` | **COPY** | `(ram, 0xc87acd, 1)` | `(ram, 0xc87acd, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |