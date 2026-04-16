# P-code Listing: `FUN_0076e5fb`

> **Function:** `FUN_0076e5fb` | **Entry:** `0x76e5fb` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00780e8c` | `0x780e8c` | — | [method.md](../FUN_00780e8c_0x780e8c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char * | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e601` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x76e605` | **CBRANCH** | `` | `(ram, 0x76e65d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x76e607` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x76e607` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x76e60a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x76e60c` | **CBRANCH** | `` | `(ram, 0x76e612, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x76e60e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x76e610` | **BRANCH** | `` | `(ram, 0x76e65d, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x76e613` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x76e615` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x780e8c, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x76e61a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x76e61c` | **CBRANCH** | `` | `(ram, 0x76e65f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x76e61e` | **LOAD** | `(unique, 0x1000008f, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 13 | `0x76e61e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x76e620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x76e623` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x76e623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x76e623` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x76e623` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x76e626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x76e626` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 21 | `0x76e626` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x76e626` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x76e629` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 24 | `0x76e62c` | **LOAD** | `(unique, 0x1000009b, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 25 | `0x76e62c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x76e62e` | **INT_NOTEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x76e630` | **CBRANCH** | `` | `(ram, 0x76e65d, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 28 | `0x76e630` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x76e630` | **MULTIEQUAL** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x76e633` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x76e638` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4), (const, 0x5, 4)` | Integer addition |
| 32 | `0x76e638` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x100000a3, 4)` | Direct copy/assignment of a value |
| 33 | `0x76e638` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| 34 | `0x76e638` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x76e63b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 36 | `0x76e63b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000006b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x76e63d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x76e63e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x76e640` | **CBRANCH** | `` | `(ram, 0x76e63b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x76e642` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000a7, 4), (unique, 0x6600, 4)` | Integer subtraction |
| 41 | `0x76e642` | **CAST** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x76e644` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4), (unique, 0x1000002e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 43 | `0x76e644` | **INT_2COMP** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 44 | `0x76e648` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 45 | `0x76e64b` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x100000ab, 4)` | Direct copy/assignment of a value |
| 46 | `0x76e64b` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x76e64b` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x76e64d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x76e64d` | **CBRANCH** | `` | `(ram, 0x76e64f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x76e64d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 51 | `0x76e64d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000af, 4)` | Load value from memory address |
| 52 | `0x76e64d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b3, 4), (unique, 0x14...` | Store value to memory address |
| 53 | `0x76e64d` | **BRANCH** | `` | `(ram, 0x76e64d, 1)` | Unconditional jump to target address |
| 54 | `0x76e64d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x76e64d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x76e64d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x76e64d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x76e64d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x76e64d` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 60 | `0x76e64d` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 61 | `0x76e64d` | **CAST** | `(unique, 0x100000af, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 62 | `0x76e64d` | **CAST** | `(unique, 0x100000b3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x76e651` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 64 | `0x76e651` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 65 | `0x76e651` | **COPY** | `(unique, 0x1000007f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x76e654` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x76e654` | **CBRANCH** | `` | `(ram, 0x76e656, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x76e654` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 69 | `0x76e654` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x76e654` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x76e654` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 72 | `0x76e654` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 73 | `0x76e654` | **BRANCH** | `` | `(ram, 0x76e654, 1)` | Unconditional jump to target address |
| 74 | `0x76e654` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x76e654` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x76e654` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x76e654` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 78 | `0x76e654` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x76e656` | **LOAD** | `(unique, 0x100000b7, 4)` | `(const, 0x1a1, 4), (unique, 0x10000066, 4)` | Load value from memory address |
| 80 | `0x76e656` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x76e65f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x76e65f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x76e661` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x76e661` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |