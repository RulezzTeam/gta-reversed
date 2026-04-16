# P-code Listing: `FUN_00508240`

> **Function:** `FUN_00508240` | **Entry:** `0x508240` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined2 | undefined2 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x508240` | **COPY** | `(unique, 0x100000b6, 4)` | `(ram, 0xb6dcc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x50824e` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x508253` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xb6dcd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x50825b` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000004a, 4), (unique, 0x10000072, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4 | `0x50825b` | **INT_SUB** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (unique, 0x100000ba, 4)` | Integer subtraction |
| 5 | `0x50825b` | **CAST** | `(unique, 0x100000ba, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x508260` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7 | `0x508260` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x508260` | **MULTIEQUAL** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (ram, 0xb6dcc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x508262` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100000be, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x508262` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 11 | `0x508262` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x508262` | **CAST** | `(unique, 0x100000be, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x508265` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x508266` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x508268` | **CBRANCH** | `` | `(ram, 0x508260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x50827d` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 17 | `0x508280` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x508280` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4), (stack, 0x8, 2)` | Store value to memory address |
| 19 | `0x508280` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x508280` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xb6dcd8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x508280` | **CAST** | `(unique, 0x100000c2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x508287` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x50828d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x50828d` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0xb6dcda, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x50828d` | **INT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x100000b6, 4), (const, 0xc, 4)` | Integer multiplication |
| 26 | `0x50828d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000076, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x508294` | **INT_AND** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Bitwise AND |
| | | | | | |
| 28 | `0x508297` | **INT_OR** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x8, 2)` | Bitwise OR |
| | | | | | |
| 29 | `0x508299` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 30 | `0x508299` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x508299` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0xb6dcda, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x508299` | **INT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0x100000b6, 4), (const, 0xc, 4)` | Integer multiplication |
| 33 | `0x508299` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000007e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5082a0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 35 | `0x5082a0` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5082af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 37 | `0x5082af` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5082af` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0xb6dcdc, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x5082af` | **INT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x100000b6, 4), (const, 0xc, 4)` | Integer multiplication |
| 40 | `0x5082af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4), (unique, 0x10000086, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5082b3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 42 | `0x5082b3` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x5082c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 44 | `0x5082c2` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5082c2` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0xb6dcde, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x5082c2` | **INT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x100000b6, 4), (const, 0xc, 4)` | Integer multiplication |
| 47 | `0x5082c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x5082c6` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 49 | `0x5082c6` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x5082d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 51 | `0x5082d5` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5082d5` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0xb6dce0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x5082d5` | **INT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x100000b6, 4), (const, 0xc, 4)` | Integer multiplication |
| 54 | `0x5082d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000096, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5082d9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 56 | `0x5082d9` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5082e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 58 | `0x5082e8` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5082e8` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0xb6dce2, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x5082e8` | **INT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000b6, 4), (const, 0xc, 4)` | Integer multiplication |
| 61 | `0x5082e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000009e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5082ec` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 63 | `0x5082ec` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x5082fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 65 | `0x5082fb` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5082fb` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0xb6dce4, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x5082fb` | **INT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000b6, 4), (const, 0xc, 4)` | Integer multiplication |
| 68 | `0x5082fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4), (unique, 0x100000a6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5082ff` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 70 | `0x5082ff` | **INDIRECT** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x508305` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x100000b6, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x508306` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 73 | `0x508306` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xb6dce6, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x508306` | **INT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000b6, 4), (const, 0xc, 4)` | Integer multiplication |
| 75 | `0x508306` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4), (unique, 0x100000ae, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x50830b` | **COPY** | `(ram, 0xb6dcc4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x508312` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x508312` | **COPY** | `(ram, 0xb6dcc4, 4)` | `(ram, 0xb6dcc4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |