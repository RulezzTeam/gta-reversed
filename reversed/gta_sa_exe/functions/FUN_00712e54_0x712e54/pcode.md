# P-code Listing: `FUN_00712e54`

> **Function:** `FUN_00712e54` | **Entry:** `0x712e54` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_00417470` | `0x417470` | — | [method.md](../FUN_00417470_0x417470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712e54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1 | `0x712e54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x712e54` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x712e54` | **MULTIEQUAL** | `(ram, 0xc6a8a0, 1)` | `(ram, 0xc6a8a0, 1), (ram, 0xc6a8a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x712e54` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x712e54` | **MULTIEQUAL** | `(ram, 0xc6aa48, 4)` | `(ram, 0xc6aa48, 4), (ram, 0xc6aa48, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x712e54` | **MULTIEQUAL** | `(ram, 0xc6aa4c, 4)` | `(ram, 0xc6aa4c, 4), (ram, 0xc6aa4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x712e54` | **MULTIEQUAL** | `(ram, 0xc6aa50, 4)` | `(ram, 0xc6aa50, 4), (ram, 0xc6aa50, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x712e54` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x712e54` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x712e54` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x712e54` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x712e57` | **CBRANCH** | `` | `(ram, 0x712ec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x712e5f` | **CALL** | `` | `(ram, 0x40ef50, 8), (register, 0xc, 4), (register, 0x14, 4)` | Direct function call |
| 14 | `0x712e5f` | **INDIRECT** | `(ram, 0xc6a8a0, 1)` | `(ram, 0xc6a8a0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x712e5f` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x712e5f` | **INDIRECT** | `(ram, 0xc6aa48, 4)` | `(ram, 0xc6aa48, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x712e5f` | **INDIRECT** | `(ram, 0xc6aa4c, 4)` | `(ram, 0xc6aa4c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x712e5f` | **INDIRECT** | `(ram, 0xc6aa50, 4)` | `(ram, 0xc6aa50, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x712e5f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x712e5f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x712e5f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x712e5f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x712e64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffc1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x712e69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000035, 4)` | Load value from memory address |
| 25 | `0x712e69` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x712e6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffc5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x712e6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000039, 4)` | Load value from memory address |
| 28 | `0x712e6b` | **CAST** | `(unique, 0x10000039, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x712e6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffc9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x712e6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003d, 4)` | Load value from memory address |
| 31 | `0x712e6e` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x712e75` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x712e7e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x712e87` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x712e8f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x417470, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 36 | `0x712e8f` | **INDIRECT** | `(ram, 0xc6a8a0, 1)` | `(ram, 0xc6a8a0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x712e8f` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x712e8f` | **INDIRECT** | `(ram, 0xc6aa48, 4)` | `(ram, 0xc6aa48, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x712e8f` | **INDIRECT** | `(ram, 0xc6aa4c, 4)` | `(ram, 0xc6aa4c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x712e8f` | **INDIRECT** | `(ram, 0xc6aa50, 4)` | `(ram, 0xc6aa50, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x712e8f` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x712e8f` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x712e8f` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x712e8f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x712e97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x712e99` | **CBRANCH** | `` | `(ram, 0x712ec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x712e9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000041, 4)` | Load value from memory address |
| 48 | `0x712e9b` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x712e9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffc5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x712e9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000045, 4)` | Load value from memory address |
| 51 | `0x712e9d` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x712ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffc9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x712ea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000049, 4)` | Load value from memory address |
| 54 | `0x712ea0` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x712ead` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc6a8a4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 56 | `0x712eae` | **COPY** | `(ram, 0xc6a8a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x712ec1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x712ec1` | **INDIRECT** | `(ram, 0xc6a8a0, 1)` | `(ram, 0xc6a8a0, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x712ec1` | **INDIRECT** | `(ram, 0xc6aa48, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x712ec1` | **INDIRECT** | `(ram, 0xc6aa4c, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x712ec1` | **INDIRECT** | `(ram, 0xc6aa50, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x712ec9` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x712ec9` | **MULTIEQUAL** | `(ram, 0xc6a8a0, 1)` | `(ram, 0xc6a8a0, 1), (ram, 0xc6a8a0, 1), (ram, 0xc6a8a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x712ec9` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x712ec9` | **MULTIEQUAL** | `(ram, 0xc6aa48, 4)` | `(ram, 0xc6aa48, 4), (ram, 0xc6aa48, 4), (ram, 0xc6aa48, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x712ec9` | **MULTIEQUAL** | `(ram, 0xc6aa4c, 4)` | `(ram, 0xc6aa4c, 4), (ram, 0xc6aa4c, 4), (ram, 0xc6aa4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x712ec9` | **MULTIEQUAL** | `(ram, 0xc6aa50, 4)` | `(ram, 0xc6aa50, 4), (ram, 0xc6aa50, 4), (ram, 0xc6aa50, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x712ec9` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x712ec9` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x712ec9` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x712ec9` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x712ed2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000004d, 4), (const, 0xc6aa87, 4)` | Signed integer less-than (<) |
| 73 | `0x712ed2` | **CBRANCH** | `` | `(ram, 0x712e54, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 74 | `0x712ed2` | **CAST** | `(unique, 0x1000004d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x712edb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x712edb` | **COPY** | `(ram, 0xc6a8a0, 1)` | `(ram, 0xc6a8a0, 1)` | Direct copy/assignment of a value |
| 77 | `0x712edb` | **COPY** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4)` | Direct copy/assignment of a value |
| 78 | `0x712edb` | **COPY** | `(ram, 0xc6aa48, 4)` | `(ram, 0xc6aa48, 4)` | Direct copy/assignment of a value |
| 79 | `0x712edb` | **COPY** | `(ram, 0xc6aa4c, 4)` | `(ram, 0xc6aa4c, 4)` | Direct copy/assignment of a value |
| 80 | `0x712edb` | **COPY** | `(ram, 0xc6aa50, 4)` | `(ram, 0xc6aa50, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |