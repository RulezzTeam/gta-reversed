# P-code Listing: `FUN_007ea250`

> **Function:** `FUN_007ea250` | **Entry:** `0x7ea250` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ea263` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1 | `0x7ea263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7ea263` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7ea266` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x7ea266` | **COPY** | `(unique, 0x10000036, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ea266` | **COPY** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7ea269` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7ea269` | **CBRANCH** | `` | `(ram, 0x7ea26b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7ea269` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 9 | `0x7ea269` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 10 | `0x7ea269` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 11 | `0x7ea269` | **BRANCH** | `` | `(ram, 0x7ea269, 1)` | Unconditional jump to target address |
| 12 | `0x7ea269` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7ea269` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7ea269` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7ea269` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7ea269` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7ea269` | **COPY** | `(unique, 0x1000003a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 18 | `0x7ea269` | **COPY** | `(unique, 0x1000004a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7ea26d` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| 20 | `0x7ea26d` | **COPY** | `(unique, 0x1000002e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 21 | `0x7ea26d` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7ea270` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x7ea270` | **CBRANCH** | `` | `(ram, 0x7ea272, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7ea270` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x7ea270` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x7ea270` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x7ea270` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4)` | Load value from memory address |
| 28 | `0x7ea270` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000072, 4), (unique, 0x12...` | Store value to memory address |
| 29 | `0x7ea270` | **BRANCH** | `` | `(ram, 0x7ea270, 1)` | Unconditional jump to target address |
| 30 | `0x7ea270` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7ea270` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000032, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7ea270` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7ea270` | **COPY** | `(unique, 0x10000032, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 34 | `0x7ea270` | **COPY** | `(unique, 0x10000042, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 35 | `0x7ea270` | **CAST** | `(unique, 0x1000005e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 36 | `0x7ea270` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| 37 | `0x7ea270` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 38 | `0x7ea270` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| 39 | `0x7ea270` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 40 | `0x7ea270` | **CAST** | `(unique, 0x10000072, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7ea272` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 42 | `0x7ea272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7ea272` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7ea276` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 45 | `0x7ea279` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 46 | `0x7ea279` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 47 | `0x7ea279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7ea27c` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 49 | `0x7ea27c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 50 | `0x7ea27c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7ea280` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |