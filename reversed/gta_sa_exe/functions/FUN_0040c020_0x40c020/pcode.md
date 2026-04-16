# P-code Listing: `FUN_0040c020`

> **Function:** `FUN_0040c020` | **Entry:** `0x40c020` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00611c30` | `0x611c30` | — | [method.md](../FUN_00611c30_0x611c30/method.md) | No |
| `FUN_00611c20` | `0x611c20` | — | [method.md](../FUN_00611c20_0x611c20/method.md) | No |
| `FUN_00611e10` | `0x611e10` | — | [method.md](../FUN_00611e10_0x611e10/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c02a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40c02c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 2 | `0x40c02c` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x40c035` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x40c035` | **CBRANCH** | `` | `(ram, 0x40c083, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x40c040` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x40c040` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x40c046` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c20, 8), (register, 0x18, 4)` | Direct function call |
| 8 | `0x40c046` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x40c04b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x40c04b` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x40c04b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ed, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x40c052` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x40c052` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x40c052` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 15 | `0x40c052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x40c057` | **CBRANCH** | `` | `(ram, 0x40c074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x40c05c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x40c05f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x40c05f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x40c05f` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 21 | `0x40c05f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x40c05f` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x40c065` | **CBRANCH** | `` | `(ram, 0x40c074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x40c067` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x40c067` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x40c067` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 27 | `0x40c067` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x40c06e` | **CBRANCH** | `` | `(ram, 0x40c165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x40c079` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x40c07a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 31 | `0x40c07a` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x40c081` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 33 | `0x40c081` | **CBRANCH** | `` | `(ram, 0x40c040, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x40c083` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x40c088` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x40c08a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x9654bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x40c08c` | **CBRANCH** | `` | `(ram, 0x40c093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x40c08e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x40c093` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x40c098` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 41 | `0x40c098` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x40c09f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 43 | `0x40c09f` | **CBRANCH** | `` | `(ram, 0x40c0f4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x40c0a6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x40c0a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 46 | `0x40c0a8` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x40c0af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 48 | `0x40c0af` | **CBRANCH** | `` | `(ram, 0x40c0f4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x40c0b1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x40c0b1` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x40c0b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c20, 8), (register, 0x18, 4)` | Direct function call |
| 52 | `0x40c0b7` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x40c0bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 54 | `0x40c0bc` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x40c0bc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f1, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x40c0c3` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 57 | `0x40c0c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x40c0c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 59 | `0x40c0c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x40c0c8` | **CBRANCH** | `` | `(ram, 0x40c0e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x40c0cd` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x40c0d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x40c0d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x40c0d0` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 65 | `0x40c0d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x40c0d0` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x40c0d6` | **CBRANCH** | `` | `(ram, 0x40c0e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x40c0d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x40c0d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x40c0d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 71 | `0x40c0d8` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x40c0df` | **CBRANCH** | `` | `(ram, 0x40c165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x40c0ea` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x40c0eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 75 | `0x40c0eb` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x40c0f2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 77 | `0x40c0f2` | **CBRANCH** | `` | `(ram, 0x40c0b1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x40c0f4` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x40c0f5` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x40c0fa` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc0e9f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x40c0ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x40c0ff` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 83 | `0x40c0ff` | **COPY** | `(unique, 0x10000119, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x40c103` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x40c103` | **CBRANCH** | `` | `(ram, 0x40c105, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x40c103` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 87 | `0x40c103` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 88 | `0x40c103` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 89 | `0x40c103` | **BRANCH** | `` | `(ram, 0x40c103, 1)` | Unconditional jump to target address |
| 90 | `0x40c103` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x40c103` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x40c103` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000119, 4), (unique, 0x1000011d, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x40c103` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x40c103` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x40c103` | **COPY** | `(unique, 0x10000115, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 96 | `0x40c103` | **COPY** | `(unique, 0x1000011d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x40c109` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (unique, 0x10000129, 4)` | Load value from memory address |
| 98 | `0x40c109` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012d, 4), (unique, 0x13...` | Store value to memory address |
| 99 | `0x40c109` | **CAST** | `(unique, 0x10000129, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 100 | `0x40c109` | **CAST** | `(unique, 0x1000012d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x40c10b` | **CALL** | `` | `(ram, 0x611e10, 8)` | Direct function call |
| 102 | `0x40c10b` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x40c114` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x40c116` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 105 | `0x40c116` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x40c11e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 107 | `0x40c11e` | **CBRANCH** | `` | `(ram, 0x40c15d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x40c120` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x40c120` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x40c125` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c20, 8), (register, 0x18, 4)` | Direct function call |
| 111 | `0x40c125` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x40c12a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 113 | `0x40c12a` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x40c12a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x40c131` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 116 | `0x40c131` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x40c131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 118 | `0x40c131` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x40c136` | **CBRANCH** | `` | `(ram, 0x40c14f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x40c13b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 121 | `0x40c13e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x40c13e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x40c13e` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 124 | `0x40c13e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 125 | `0x40c13e` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x40c144` | **CBRANCH** | `` | `(ram, 0x40c14f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x40c146` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x40c146` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x40c146` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 130 | `0x40c146` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x40c14d` | **CBRANCH** | `` | `(ram, 0x40c165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x40c153` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x40c154` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 134 | `0x40c154` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x40c15b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 136 | `0x40c15b` | **CBRANCH** | `` | `(ram, 0x40c120, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x40c15d` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x40c15e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x40c164` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 140 | `0x40c164` | **COPY** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x40c165` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x40c165` | **MULTIEQUAL** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (ram, 0x9654bc, 1), (ram, 0x9654bc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x40c166` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x0, 4)` | Direct function call |
| 144 | `0x40c166` | **INDIRECT** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x40c16f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x40c175` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x40c175` | **COPY** | `(ram, 0x9654bc, 1)` | `(ram, 0x9654bc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |