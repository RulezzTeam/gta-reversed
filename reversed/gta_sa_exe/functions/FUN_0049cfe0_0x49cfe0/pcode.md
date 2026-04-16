# P-code Listing: `FUN_0049cfe0`

> **Function:** `FUN_0049cfe0` | **Entry:** `0x49cfe0` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00732380` | `0x732380` | — | [method.md](../FUN_00732380_0x732380/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49cfeb` | **INT_NOTEQUAL** | `(unique, 0x10000091, 1)` | `(unique, 0x10000092, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x49cfed` | **CBRANCH** | `` | `(ram, 0x49d074, 1), (unique, 0x10000091, 1)` | Conditional branch based on boolean condition |
| 2 | `0x49cfed` | **MULTIEQUAL** | `(unique, 0x10000092, 4)` | `(unique, 0x100000b0, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x49cfed` | **MULTIEQUAL** | `(unique, 0x10000096, 4)` | `(ram, 0xa9ad70, 4), (unique, 0x10000096, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x49cfed` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(ram, 0xa9ad74, 4), (unique, 0x1000009a, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x49cfed` | **COPY** | `(unique, 0x100000b0, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x49d000` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000092, 4), (const, 0x8, 4)` | Integer multiplication |
| 7 | `0x49d000` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000075, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x49d000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4)` | Load value from memory address |
| 9 | `0x49d000` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0xa9a8b8, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x49d000` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x49d007` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x49d007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x49d007` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x49d00a` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000092, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 15 | `0x49d00b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x49d00d` | **CBRANCH** | `` | `(ram, 0x49d014, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x49d00f` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x49d00f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x49d012` | **BRANCH** | `` | `(ram, 0x49d017, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x49d014` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x49d014` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x49d017` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 23 | `0x49d017` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x49d019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x49d019` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x49d01c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 27 | `0x49d01c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 28 | `0x49d027` | **CBRANCH** | `` | `(ram, 0x49d06d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x49d029` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x49d029` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x49d02e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 32 | `0x49d031` | **CBRANCH** | `` | `(ram, 0x49d06f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x49d037` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x49d037` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| 35 | `0x49d037` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x49d03f` | **CBRANCH** | `` | `(ram, 0x49d06f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x49d045` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x49d045` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x49d04a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 40 | `0x49d04d` | **CBRANCH** | `` | `(ram, 0x49d06f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x49d04f` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 42 | `0x49d04f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x49d04f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x49d052` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x49d054` | **CBRANCH** | `` | `(ram, 0x49d064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x49d05c` | **CALL** | `` | `(ram, 0x732380, 8), (unique, 0x17200, 4), (stack, 0x8, 1)` | Direct function call |
| 47 | `0x49d05c` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(unique, 0x10000096, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x49d05c` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(unique, 0x1000009a, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x49d064` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 50 | `0x49d064` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0x49d064` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 1)` | Store value to memory address |
| 52 | `0x49d064` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x49d064` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(unique, 0x10000096, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x49d064` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x49d064` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(unique, 0x1000009a, 4), (ram, 0xa9ad74, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x49d064` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xa9a8c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x49d06b` | **BRANCH** | `` | `(ram, 0x49d06f, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x49d074` | **COPY** | `(ram, 0xa9ad70, 4)` | `(unique, 0x10000096, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x49d079` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x49d07b` | **INT_NOTEQUAL** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x49d083` | **CBRANCH** | `` | `(ram, 0x49d0a7, 1), (unique, 0x100000a2, 1)` | Conditional branch based on boolean condition |
| 62 | `0x49d083` | **MULTIEQUAL** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (unique, 0x1000009e, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x49d083` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000b4, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x49d083` | **COPY** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000096, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x49d090` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x100000ac, 4), (const, 0x8, 4)` | Integer multiplication |
| 66 | `0x49d090` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000079, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 67 | `0x49d090` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 68 | `0x49d090` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xa9a8bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x49d097` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 70 | `0x49d09a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xe4, 1), (unique, 0x100000cc, 1)` | Unsigned integer less-than (<) |
| 71 | `0x49d09a` | **CBRANCH** | `` | `(ram, 0x49d09d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x49d09a` | **CAST** | `(unique, 0x100000cc, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x49d09c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000009e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x49d0a7` | **COPY** | `(ram, 0xa9ad74, 4)` | `(unique, 0x1000009e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x49d0ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x49d0ac` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 77 | `0x49d0ac` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |