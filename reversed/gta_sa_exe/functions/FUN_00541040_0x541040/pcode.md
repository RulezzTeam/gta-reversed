# P-code Listing: `FUN_00541040`

> **Function:** `FUN_00541040` | **Entry:** `0x541040` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541040` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x541040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x541040` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x87, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x541048` | **CBRANCH** | `` | `(ram, 0x541050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x54104a` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x54104d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 6 | `0x54104d` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x541055` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x541058` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x541058` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x54105c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x54105f` | **CBRANCH** | `` | `(ram, 0x5410b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x54105f` | **COPY** | `(unique, 0x10000029, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x541065` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x541067` | **CBRANCH** | `` | `(ram, 0x5410b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x541067` | **COPY** | `(unique, 0x1000002b, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x541069` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 17 | `0x541069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x541069` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x54106f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x541071` | **CBRANCH** | `` | `(ram, 0x541090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x541073` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 22 | `0x541073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x541073` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x541079` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x541079` | **INT_AND** | `(unique, 0x1000000e, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x54107c` | **CBRANCH** | `` | `(ram, 0x5410b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x54107c` | **COPY** | `(unique, 0x1000002d, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x54107e` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 29 | `0x54107e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x54107e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x541084` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x541086` | **CBRANCH** | `` | `(ram, 0x5410b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x541086` | **COPY** | `(unique, 0x1000002f, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x541088` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 35 | `0x541088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x541088` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 37 | `0x541088` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x54108e` | **CBRANCH** | `` | `(ram, 0x5410b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x54108e` | **COPY** | `(unique, 0x10000031, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x541090` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x541097` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x54109a` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 43 | `0x5410a2` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 44 | `0x5410a4` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 45 | `0x5410a8` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 46 | `0x5410ae` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 47 | `0x5410b5` | **CBRANCH** | `` | `(ram, 0x5410b9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5410b5` | **COPY** | `(unique, 0x10000033, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5410b7` | **COPY** | `(unique, 0x10000035, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5410b9` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(unique, 0x10000029, 2), (unique, 0x1000002b, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5410b9` | **COPY** | `(register, 0x0, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5410bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 53 | `0x5410bd` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |