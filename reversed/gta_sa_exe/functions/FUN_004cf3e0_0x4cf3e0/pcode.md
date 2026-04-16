# P-code Listing: `FUN_004cf3e0`

> **Function:** `FUN_004cf3e0` | **Entry:** `0x4cf3e0` | **Total ops:** 116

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
| byte | byte | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf3e5` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4cf3e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4cf3e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4cf3ed` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x4cf3ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x4cf3ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4cf3f0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4cf3f4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 8 | `0x4cf3f4` | **CBRANCH** | `` | `(ram, 0x4cf4d6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4cf3fd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4cf402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4cf402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x4cf406` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x4cf406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4cf406` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4cf409` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x4cf409` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 17 | `0x4cf409` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 18 | `0x4cf409` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4cf40d` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 20 | `0x4cf40f` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x1c, 4), (const, 0x6, 4)` | Integer addition |
| 21 | `0x4cf40f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4cf40f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4cf40f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4cf413` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x4cf415` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x4cf416` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x4cf416` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x4cf419` | **CBRANCH** | `` | `(ram, 0x4cf425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4cf41b` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x4cf41b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4cf41b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4cf41e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x4cf421` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 34 | `0x4cf423` | **BRANCH** | `` | `(ram, 0x4cf42e, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x4cf425` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 36 | `0x4cf425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4cf425` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4cf42b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 39 | `0x4cf42b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 40 | `0x4cf42e` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x4cf42e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4cf42e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4cf42e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4cf42e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4cf436` | **INT2FLOAT** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 46 | `0x4cf43a` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0x1000002a, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x4cf440` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 48 | `0x4cf440` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4cf440` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4cf445` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000022, 4)` | Floating-point less-than |
| | | | | | |
| 51 | `0x4cf448` | **CBRANCH** | `` | `(ram, 0x4cf44f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4cf44a` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x4cf44a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 54 | `0x4cf44a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4cf44d` | **BRANCH** | `` | `(ram, 0x4cf451, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x4cf451` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x1c, 4), (const, 0x6, 4)` | Integer addition |
| 57 | `0x4cf451` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4cf451` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x4cf451` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4cf455` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 61 | `0x4cf459` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 62 | `0x4cf459` | **CBRANCH** | `` | `(ram, 0x4cf4b2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4cf460` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 64 | `0x4cf462` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 65 | `0x4cf470` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 66 | `0x4cf470` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4cf470` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4cf470` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4cf470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4cf470` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4cf473` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 72 | `0x4cf473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4cf473` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4cf476` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 75 | `0x4cf478` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 76 | `0x4cf478` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x4cf47b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000005c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 78 | `0x4cf47e` | **CBRANCH** | `` | `(ram, 0x4cf483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4cf47e` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4cf480` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4cf483` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x4cf483` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x4cf485` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| | | | | | |
| 84 | `0x4cf489` | **CBRANCH** | `` | `(ram, 0x4cf4da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4cf489` | **COPY** | `(unique, 0x1000006c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x4cf48b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 87 | `0x4cf48b` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 88 | `0x4cf48f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000058, 4)` | Integer addition |
| 89 | `0x4cf48f` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4cf491` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 91 | `0x4cf491` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4cf491` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4cf491` | **MULTIEQUAL** | `(unique, 0x7100, 4)` | `(unique, 0x7100, 4), (unique, 0x7100, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4cf491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4cf495` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 96 | `0x4cf495` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x4cf495` | **INT_SUB** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer subtraction |
| 98 | `0x4cf495` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4cf499` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| | | | | | |
| 100 | `0x4cf49c` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 101 | `0x4cf49c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 102 | `0x4cf49c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4cf4a4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff6, 4)` | Integer addition |
| | | | | | |
| 104 | `0x4cf4a7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x4cf4a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x4cf4ac` | **CBRANCH** | `` | `(ram, 0x4cf470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4cf4ba` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 108 | `0x4cf4ba` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x4cf4ba` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x4cf4ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4cf4be` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x4cf4bf` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 113 | `0x4cf4cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 114 | `0x4cf4cc` | **CBRANCH** | `` | `(ram, 0x4cf402, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4cf4d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |