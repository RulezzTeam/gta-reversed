# P-code Listing: `FUN_00722900`

> **Function:** `FUN_00722900` | **Entry:** `0x722900` | **Total ops:** 54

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722904` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x722906` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc7f15c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x72290b` | **BRANCH** | `` | `(ram, 0x722910, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x722910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 4 | `0x722910` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x722910` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x722910` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x722912` | **CBRANCH** | `` | `(ram, 0x722921, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x722914` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x722917` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x72291e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000082, 4), (const, 0xc7f85c, 4)` | Signed integer less-than (<) |
| 11 | `0x72291e` | **CBRANCH** | `` | `(ram, 0x722910, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 12 | `0x72291e` | **CAST** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x722920` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x722928` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x72292a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 16 | `0x72292a` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xc7f168, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x72292a` | **INT_MULT** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 18 | `0x72292a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4), (unique, 0x1000003e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x722930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x722930` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x722933` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x722933` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xc7f16c, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x722933` | **INT_MULT** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 24 | `0x722933` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000004a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x722939` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x722939` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xc7f158, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x722939` | **INT_MULT** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 28 | `0x722939` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000052, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x722940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x722944` | **CBRANCH** | `` | `(ram, 0x722956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x722946` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x722946` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0xc7f18c, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x722946` | **INT_MULT** | `(unique, 0x1000005a, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 34 | `0x722946` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000005a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x72294c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x72294c` | **FLOAT_ADD** | `(unique, 0x10000016, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007e, 4)` | Floating-point addition |
| 37 | `0x72294c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x72294c` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 39 | `0x72294c` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x72294f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 41 | `0x72294f` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xc7f170, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x72294f` | **INT_MULT** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 43 | `0x72294f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000066, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x722955` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x722956` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x72295a` | **CBRANCH** | `` | `(ram, 0x722965, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x72295c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x72295c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x72295f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 50 | `0x72295f` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0xc7f170, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x72295f` | **INT_MULT** | `(unique, 0x10000072, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 52 | `0x72295f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000072, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x722965` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |