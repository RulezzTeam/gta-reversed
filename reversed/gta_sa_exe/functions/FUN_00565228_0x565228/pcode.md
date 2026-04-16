# P-code Listing: `FUN_00565228`

> **Function:** `FUN_00565228` | **Entry:** `0x565228` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00407507` | `0x407507` | — | [method.md](../FUN_00407507_0x407507/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `FUN_004120c0` | `0x4120c0` | — | [method.md](../FUN_004120c0_0x4120c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| short * | short | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x565223` | **CALL** | `` | `(ram, 0x407507, 8)` | Direct function call |
| 1 | `0x565223` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x565223` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x565223` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x565223` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x565223` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x565223` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x565223` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x565223` | **INDIRECT** | `(stack, 0x48, 2)` | `(stack, 0x48, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x565223` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x565228` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 11 | `0x565228` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x565228` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| 13 | `0x565228` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x56522c` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x56522c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x56522c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x56522f` | **CBRANCH** | `` | `(ram, 0x5652ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x565235` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 19 | `0x565235` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 20 | `0x565235` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x565239` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x565239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x565239` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x56523c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x56523e` | **CBRANCH** | `` | `(ram, 0x565245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x565240` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x565240` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x565243` | **BRANCH** | `` | `(ram, 0x565248, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x565245` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x565245` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x565248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 32 | `0x565248` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x565252` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x565252` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x565255` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 36 | `0x565255` | **FLOAT_SUB** | `(unique, 0x10000019, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x56525b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x56525b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x565262` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 40 | `0x565262` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x565262` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x565262` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x565266` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x565266` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x565266` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x56526d` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x56526d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x56526d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x565270` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 50 | `0x565270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x565270` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x565280` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x565284` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x565284` | **FLOAT_SUB** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 55 | `0x565284` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x56528c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x565299` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x565299` | **FLOAT_SUB** | `(unique, 0x1000003d, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 59 | `0x565299` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5652a0` | **CALL** | `(unique, 0x100000ac, 4)` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 61 | `0x5652a0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000019, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5652a0` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000029, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5652a0` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x1000003d, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5652a0` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5652a0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5652a0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5652a0` | **INDIRECT** | `(stack, 0x48, 2)` | `(stack, 0x48, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5652a0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5652a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5652a5` | **LOAD** | `(unique, 0x100000b0, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 71 | `0x5652a5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5652ab` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5652ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5652ab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5652b2` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5652b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5652b2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5652ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x5652c3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4120c0, 8), (unique, 0x7600, 4), (stack, 0x38, 4)` | Direct function call |
| 80 | `0x5652c3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5652c3` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5652c3` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5652c3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5652c3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5652c3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5652c3` | **INDIRECT** | `(stack, 0x48, 2)` | `(stack, 0x48, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5652c3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x5652cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x5652cd` | **CBRANCH** | `` | `(ram, 0x5652ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5652cf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x5652d8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (stack, 0x48, 2)` | Signed integer less-than (<) |
| 92 | `0x5652d8` | **CBRANCH** | `` | `(ram, 0x5652ec, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x5652de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x5652e0` | **CBRANCH** | `` | `(ram, 0x5652e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5652e2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 96 | `0x5652e5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 97 | `0x5652e5` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(stack, 0x4c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 98 | `0x5652e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x18, 4)` | Store value to memory address |
| 99 | `0x5652e5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5652e8` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 101 | `0x5652e8` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 102 | `0x5652e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0xa200, 2)` | Store value to memory address |
| | | | | | |
| 103 | `0x5652ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x5652ec` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5652ec` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5652ec` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5652ec` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5652ec` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5652ec` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5652ec` | **MULTIEQUAL** | `(stack, 0x48, 2)` | `(stack, 0x48, 2), (stack, 0x48, 2), (stack, 0x48, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5652ec` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x5652ee` | **CBRANCH** | `` | `(ram, 0x565220, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5652fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |