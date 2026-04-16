# P-code Listing: `FUN_004d08e9`

> **Function:** `FUN_004d08e9` | **Entry:** `0x4d08e9` | **Total ops:** 334

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d0570` | `0x4d0570` | — | [method.md](../FUN_004d0570_0x4d0570/method.md) | No |
| `FUN_004cfb10` | `0x4cfb10` | — | [method.md](../FUN_004cfb10_0x4cfb10/method.md) | No |
| `FUN_004cfa90` | `0x4cfa90` | — | [method.md](../FUN_004cfa90_0x4cfa90/method.md) | No |
| `FUN_0059c300` | `0x59c300` | — | [method.md](../FUN_0059c300_0x59c300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d08ef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (stack, 0x14, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x4d08f1` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4d08fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x4d08fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4d0900` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4d090c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x4d090c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4d0911` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x4d0913` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x4d0913` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4d0916` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4d0916` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4d0919` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4d0919` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4d091c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4d091c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x4d091f` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 17 | `0x4d091f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4d091f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x4d091f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x4d091f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4d0923` | **COPY** | `(stack, 0x13, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4d0928` | **CBRANCH** | `` | `(ram, 0x4d094b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4d092a` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 24 | `0x4d092a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4d092a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4d092d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4d092d` | **FLOAT_SUB** | `(unique, 0x10000022, 4)` | `(unique, 0x1000025d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 28 | `0x4d092d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4d092d` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4d0930` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 31 | `0x4d0930` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x4d0933` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Floating-point less-than |
| 33 | `0x4d0933` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 34 | `0x4d093b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x4d093e` | **CBRANCH** | `` | `(ram, 0x4d094b, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4d0942` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d0570, 8)` | Direct function call |
| 37 | `0x4d0942` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d0942` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4d0942` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d0942` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4d0942` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4d0942` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d0942` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4d0942` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4d0942` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4d0942` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4d0942` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4d0942` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4d0942` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4d0942` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4d0942` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4d0942` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4d094b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4d094b` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4d094b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4d094e` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 70 | `0x4d094e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4d094e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4d0951` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 73 | `0x4d0951` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4d0951` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4d0954` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 76 | `0x4d095b` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 77 | `0x4d095b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x4d095e` | **CBRANCH** | `` | `(ram, 0x4d0968, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4d0960` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (stack, 0x50, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x4d0968` | **MULTIEQUAL** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x4d0973` | **CBRANCH** | `` | `(ram, 0x4d0b55, 1), (unique, 0x100001d0, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4d0973` | **FLOAT_LESS** | `(unique, 0x100001d0, 1)` | `(const, 0x0, 4), (unique, 0x10000036, 4)` | Floating-point less-than |
| | | | | | |
| 83 | `0x4d0979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4d0979` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x4d097c` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x4d097c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4d097c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4d097f` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x1000026d, 4), (const, 0xa, 4)` | Integer addition |
| 89 | `0x4d097f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4d097f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x4d097f` | **CAST** | `(unique, 0x1000026d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 92 | `0x4d097f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4d0983` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 94 | `0x4d0985` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x4d0985` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x4d0988` | **CBRANCH** | `` | `(ram, 0x4d0994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4d098a` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x4d098a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4d098a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4d098d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 101 | `0x4d0990` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 102 | `0x4d0990` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4d0992` | **BRANCH** | `` | `(ram, 0x4d099d, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x4d0994` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 105 | `0x4d0994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x4d0994` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4d099a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 108 | `0x4d099a` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 109 | `0x4d099a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4d099d` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 111 | `0x4d099d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x4d099d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4d099d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4d09a0` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 115 | `0x4d09a2` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x4d09a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x4d09a9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000289, 4)` | Load value from memory address |
| 118 | `0x4d09a9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x4d09a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4d09a9` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4d09ad` | **CBRANCH** | `` | `(ram, 0x4d09bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x4d09af` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 123 | `0x4d09af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4d09af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4d09b2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 126 | `0x4d09b5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 127 | `0x4d09b9` | **BRANCH** | `` | `(ram, 0x4d09c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x4d09bb` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 129 | `0x4d09bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x4d09bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4d09c1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 132 | `0x4d09c1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 133 | `0x4d09c4` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 134 | `0x4d09c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x4d09c4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4d09c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4d09c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x4d09cb` | **CBRANCH** | `` | `(ram, 0x4d09ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4d09cd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 140 | `0x4d09d4` | **INT2FLOAT** | `(unique, 0x10000076, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 141 | `0x4d09d8` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000076, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x4d09e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4d09e0` | **FLOAT_SUB** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000005a, 4), (unique, 0x10000299, 4)` | Floating-point subtraction |
| 144 | `0x4d09e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4d09e0` | **CAST** | `(unique, 0x10000299, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4d09e3` | **FLOAT_DIV** | `(unique, 0x10000066, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000005a, 4)` | Floating-point division |
| | | | | | |
| 147 | `0x4d09eb` | **BRANCH** | `` | `(ram, 0x4d09f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x4d09ed` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x4d09f5` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 150 | `0x4d09f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x4d09f5` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(unique, 0x10000066, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4d09f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4d09f8` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 154 | `0x4d09fa` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 155 | `0x4d09fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x4d09fd` | **CBRANCH** | `` | `(ram, 0x4d0aa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x4d0a07` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100002a1, 4), (const, 0xa, 4)` | Integer addition |
| 158 | `0x4d0a07` | **CAST** | `(unique, 0x100002a1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4d0a0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x4d0a10` | **CALL** | `` | `(ram, 0x4cfb10, 8), (unique, 0x7600, 4), (register, 0x8, 4)` | Direct function call |
| 161 | `0x4d0a10` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4d0a10` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4d0a10` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4d0a10` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4d0a10` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4d0a10` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4d0a10` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4d0a10` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4d0a10` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4d0a10` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4d0a10` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4d0a10` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4d0a10` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4d0a10` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x10000036, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4d0a10` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4d0a10` | **INDIRECT** | `(stack, 0x50, 4)` | `(register, 0x0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x4d0a15` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 178 | `0x4d0a19` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x4d0a1e` | **CALL** | `` | `(ram, 0x4cfb10, 8), (unique, 0x7600, 4), (unique, 0x6600, 4)` | Direct function call |
| 180 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4d0a1e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x4d0a27` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(stack, 0x24, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 197 | `0x4d0a34` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(stack, 0x28, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 198 | `0x4d0a3c` | **FLOAT_SUB** | `(unique, 0x100000fa, 4)` | `(stack, 0x2c, 4), (stack, 0x1c, 4)` | Floating-point subtraction |
| | | | | | |
| 199 | `0x4d0a46` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000096, 4), (stack, 0x4c, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x4d0a4e` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ba, 4), (stack, 0x4c, 4)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x4d0a56` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0x100000fa, 4), (stack, 0x4c, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x4d0a5e` | **FLOAT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x100000aa, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 203 | `0x4d0a6c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000012...` | Store value to memory address |
| | | | | | |
| 204 | `0x4d0a6e` | **FLOAT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000d2, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x4d0a7a` | **FLOAT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000106, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 206 | `0x4d0a7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 207 | `0x4d0a7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x4d0a8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 209 | `0x4d0a8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x4d0a90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 211 | `0x4d0a90` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(stack, 0x48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x4d0a92` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000013...` | Store value to memory address |
| | | | | | |
| 213 | `0x4d0a98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x4d0a98` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(stack, 0x48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 215 | `0x4d0a98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x4d0a9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 217 | `0x4d0a9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x4d0aa2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x4d0aa2` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(stack, 0x48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 220 | `0x4d0aa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x4d0aa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 222 | `0x4d0aa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x4d0aa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0x1000012e, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x100000e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(unique, 0x10000036, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4d0aa8` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(register, 0x0, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4d0aa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x4d0aab` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 242 | `0x4d0aab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x4d0aab` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 244 | `0x4d0aab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 245 | `0x4d0aab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x4d0aaf` | **CBRANCH** | `` | `(ram, 0x4d0b55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x4d0aba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x4d0abf` | **CALL** | `` | `(ram, 0x4cfa90, 8), (unique, 0x7600, 4), (stack, 0x50, 4)` | Direct function call |
| 249 | `0x4d0abf` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4d0abf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4d0abf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4d0abf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4d0abf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4d0abf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4d0abf` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4d0abf` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4d0abf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4d0abf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4d0abf` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4d0abf` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4d0abf` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4d0abf` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4d0abf` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4d0abf` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x4d0ac4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x4d0aca` | **CALL** | `` | `(ram, 0x4cfa90, 8), (unique, 0x7600, 4), (register, 0x14, 4)` | Direct function call |
| 267 | `0x4d0aca` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4d0aca` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4d0aca` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4d0aca` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4d0aca` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4d0aca` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4d0aca` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4d0aca` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4d0aca` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4d0aca` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4d0aca` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4d0aca` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4d0aca` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4d0aca` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4d0aca` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4d0aca` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x4d0adb` | **COPY** | `(stack, 0x14, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x4d0ae3` | **COPY** | `(stack, 0x18, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x4d0aeb` | **COPY** | `(stack, 0x1c, 4)` | `(stack, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x4d0af6` | **COPY** | `(stack, 0x20, 4)` | `(stack, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x4d0afe` | **COPY** | `(stack, 0x34, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x4d0b06` | **COPY** | `(stack, 0x38, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x4d0b0f` | **COPY** | `(stack, 0x3c, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x4d0b13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x4d0b13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x4d0b17` | **COPY** | `(stack, 0x40, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x4d0b1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 294 | `0x4d0b1e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x4d0b23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x4d0b2a` | **CALL** | `` | `(ram, 0x59c300, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 297 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4d0b2a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x4d0b33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 314 | `0x4d0b33` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(stack, 0x48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x4d0b35` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 316 | `0x4d0b3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x4d0b3b` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(stack, 0x48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 318 | `0x4d0b3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x4d0b3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 320 | `0x4d0b3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x4d0b45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x4d0b45` | **FLOAT_MULT** | `(unique, 0x100001a6, 4)` | `(stack, 0x48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 323 | `0x4d0b45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x4d0b48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 325 | `0x4d0b48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x4d0b4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x4d0b4f` | **FLOAT_MULT** | `(unique, 0x100001b2, 4)` | `(stack, 0x48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 328 | `0x4d0b4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x4d0b52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 330 | `0x4d0b52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x4d0b55` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x4d0b55` | **COPY** | `(register, 0x0, 1)` | `(stack, 0x13, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x4d0b60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |