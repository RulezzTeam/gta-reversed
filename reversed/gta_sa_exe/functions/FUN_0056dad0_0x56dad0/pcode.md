# P-code Listing: `FUN_0056dad0`

> **Function:** `FUN_0056dad0` | **Entry:** `0x56dad0` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56dad7` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x56dad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x56dad7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x56dada` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x56dada` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x56dada` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x56dadd` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x56dadd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x56dadd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x56dae2` | **CALL** | `(unique, 0x1000008b, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 10 | `0x56dae2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000008b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x56dae7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 12 | `0x56daef` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x56daef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x56daef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x56daf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x56daf7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 17 | `0x56dafa` | **CBRANCH** | `` | `(ram, 0x56daff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x56dafc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 19 | `0x56daff` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x56daff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x56daff` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x56daff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x56db02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x56db05` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 25 | `0x56db08` | **CBRANCH** | `` | `(ram, 0x56db0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x56db0a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 27 | `0x56db0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x56db0d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x56db0f` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 30 | `0x56db0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x56db12` | **CBRANCH** | `` | `(ram, 0x56db17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x56db14` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x56db14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x56db17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x56db17` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x56db19` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 37 | `0x56db19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x56db1c` | **CBRANCH** | `` | `(ram, 0x56db21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x56db1e` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x56db1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x56db21` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x56db21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x56db21` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x56db21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x56db27` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x56db27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x56db27` | **FLOAT_SUB** | `(unique, 0x1000002a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 48 | `0x56db27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x56db2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x56db30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 51 | `0x56db30` | **FLOAT_SUB** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x56db35` | **CALL** | `(unique, 0x100000b5, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000003a, 4), (unique, 0x1...` | Direct function call |
| 53 | `0x56db35` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x56db3a` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 55 | `0x56db3a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 56 | `0x56db42` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 57 | `0x56db4a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 58 | `0x56db4d` | **CBRANCH** | `` | `(ram, 0x56db63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x56db50` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 60 | `0x56db50` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 61 | `0x56db50` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x56db56` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 63 | `0x56db5e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 64 | `0x56db61` | **CBRANCH** | `` | `(ram, 0x56db50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x56db63` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 66 | `0x56db63` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 67 | `0x56db63` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x56db6e` | **CBRANCH** | `` | `(ram, 0x56db83, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x56db70` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 70 | `0x56db70` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 71 | `0x56db70` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x56db76` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 73 | `0x56db76` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 74 | `0x56db81` | **CBRANCH** | `` | `(ram, 0x56db70, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x56db83` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 76 | `0x56db83` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 77 | `0x56db83` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x56db8e` | **CBRANCH** | `` | `(ram, 0x56db92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x56db90` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 80 | `0x56db92` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e22f983, 4)` | P-code operation |
| 81 | `0x56db92` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 82 | `0x56db92` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x56db9c` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 84 | `0x56db9c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x56dba2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| | | | | | |
| 86 | `0x56dba8` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xc, 4)` | P-code operation |
| 87 | `0x56dba8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x56dbac` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x56dbb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 90 | `0x56dbb0` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 91 | `0x56dbb0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 92 | `0x56dbb7` | **CBRANCH** | `` | `(ram, 0x56dbc7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x56dbbd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 94 | `0x56dbbd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 95 | `0x56dbc1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 96 | `0x56dbc4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 97 | `0x56dbcc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |