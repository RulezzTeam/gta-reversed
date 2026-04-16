# P-code Listing: `FUN_0050c7d5`

> **Function:** `FUN_0050c7d5` | **Entry:** `0x50c7d5` | **Total ops:** 87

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
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| short | short | — |
| undefined2 | undefined2 | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50c7d5` | **CBRANCH** | `` | `(ram, 0x50c7d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x50c7d7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x50c7d9` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x18, 4), (const, 0xcf0, 4)` | Integer addition |
| 3 | `0x50c7d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x50c7d9` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x50c7d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50c7df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x50c7e1` | **CBRANCH** | `` | `(ram, 0x50c7eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x50c7e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x50c7e5` | **CBRANCH** | `` | `(ram, 0x50c8ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x50c7f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x50c7f4` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| 12 | `0x50c7f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 13 | `0x50c7f4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x50c7f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x50c7fa` | **CBRANCH** | `` | `(ram, 0x50c837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x50c7ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 17 | `0x50c7ff` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x50c807` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x50c809` | **CBRANCH** | `` | `(ram, 0x50c81e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x50c80e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 21 | `0x50c80e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x50c81c` | **BRANCH** | `` | `(ram, 0x50c85f, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x50c81e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x50c82f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x50c82f` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x50c82f` | **INT_MULT** | `(unique, 0x10000074, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 27 | `0x50c82f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x50c835` | **BRANCH** | `` | `(ram, 0x50c85f, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x50c83b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x50c83e` | **CBRANCH** | `` | `(ram, 0x50c85f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x50c840` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 32 | `0x50c840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x50c840` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x50c846` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 35 | `0x50c846` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x50c846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x50c849` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 38 | `0x50c84b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x50c84d` | **CBRANCH** | `` | `(ram, 0x50c856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x50c84f` | **COPY** | `(register, 0xc, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x50c854` | **BRANCH** | `` | `(ram, 0x50c85f, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x50c856` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x50c858` | **CBRANCH** | `` | `(ram, 0x50c85f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x50c85a` | **COPY** | `(register, 0xc, 2)` | `(const, 0x12, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x50c85f` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 46 | `0x50c85f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x50c85f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (stack, 0x8, 4)...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x50c85f` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2), (stack, 0xc, 2), (regis...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x50c85f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x50c85f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x50c865` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x50c867` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 53 | `0x50c867` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x50c86d` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 55 | `0x50c86d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x50c86d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x50c86d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x50c871` | **CBRANCH** | `` | `(ram, 0x50c879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x50c874` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 60 | `0x50c874` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x50c879` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x50c87c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 63 | `0x50c87c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x50c87e` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 65 | `0x50c87e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x50c88a` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 67 | `0x50c88a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 68 | `0x50c88a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x50c88a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x50c891` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x18, 4), (const, 0xc3c, 4)` | Integer addition |
| 71 | `0x50c891` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 2)` | Store value to memory address |
| 72 | `0x50c891` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x50c891` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x50c898` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x18, 4), (const, 0x2b, 4)` | Integer addition |
| 75 | `0x50c898` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x50c898` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x50c898` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x50c89c` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 79 | `0x50c89c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 80 | `0x50c89c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x50c89c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x50c8a0` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 83 | `0x50c8a0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x50c8ab` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x50c8ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 86 | `0x50c8ac` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |