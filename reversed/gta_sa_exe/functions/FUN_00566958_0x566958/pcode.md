# P-code Listing: `FUN_00566958`

> **Function:** `FUN_00566958` | **Entry:** `0x566958` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d2460` | `0x6d2460` | — | [method.md](../FUN_006d2460_0x6d2460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566958` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x566958` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x566967` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x56696b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 4 | `0x56696b` | **CBRANCH** | `` | `(ram, 0x566a43, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x566974` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x566979` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x566980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x566980` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x566980` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x566980` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000109, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x566980` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x566980` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x566980` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x566983` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 15 | `0x566983` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x566983` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 17 | `0x566983` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x566987` | **CBRANCH** | `` | `(ram, 0x566a1c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 19 | `0x566987` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x56698d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x56698f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x0, 4)` | Integer addition |
| 22 | `0x56698f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x566993` | **CBRANCH** | `` | `(ram, 0x566a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x566993` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x566999` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x566999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x566999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x56699c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x56699e` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 30 | `0x56699e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5669a1` | **CBRANCH** | `` | `(ram, 0x566a47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5669a7` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x5669a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5669aa` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x5669aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5669af` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 37 | `0x5669b8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 38 | `0x5669bb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 39 | `0x5669c0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 40 | `0x5669c9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 41 | `0x5669cc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 42 | `0x5669cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5669cf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5669cf` | **MULTIEQUAL** | `(unique, 0x100000dd, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5669cf` | **MULTIEQUAL** | `(unique, 0x100000e1, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5669cf` | **MULTIEQUAL** | `(unique, 0x100000e5, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5669cf` | **MULTIEQUAL** | `(unique, 0x100000e9, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x5669d3` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x5669d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5669d3` | **FLOAT_SUB** | `(unique, 0x1000001e, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 51 | `0x5669d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5669da` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x5669da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5669da` | **FLOAT_SUB** | `(unique, 0x100000ae, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 55 | `0x5669da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5669dd` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x100000ae, 4), (unique, 0x1000001e, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x5669e3` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x100000dd, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x5669e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5669e3` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 60 | `0x5669e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5669ea` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x100000e1, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x5669ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5669ea` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 64 | `0x5669ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5669ed` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x100000a2, 4), (unique, 0x10000096, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x5669ef` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000026, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x5669f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e5, 4)` | Load value from memory address |
| 68 | `0x5669f5` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x5669fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e9, 4)` | Load value from memory address |
| 70 | `0x5669fb` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x5669fe` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000072, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x566a00` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000003a, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x566a06` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x566a0e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000004e, 4), (unique, 0x1000005a, 4)` | Floating-point less-than |
| | | | | | |
| 75 | `0x566a11` | **CBRANCH** | `` | `(ram, 0x566a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x566a11` | **COPY** | `(unique, 0x10000101, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x566a13` | **CALL** | `` | `(ram, 0x6d2460, 8)` | Direct function call |
| 78 | `0x566a13` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x566a13` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x566a13` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x566a13` | **COPY** | `(unique, 0x10000105, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x566a1c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000fd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x566a1c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x566a1c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x566a1c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x566a28` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x566a29` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x0, 4), (const, 0xa18, 4)` | Integer addition |
| | | | | | |
| 88 | `0x566a39` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 89 | `0x566a39` | **CBRANCH** | `` | `(ram, 0x566980, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x566a46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 91 | `0x566a47` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 92 | `0x566a47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x566a4f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 94 | `0x566a57` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 95 | `0x566a5a` | **BRANCH** | `` | `(ram, 0x5669cf, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |