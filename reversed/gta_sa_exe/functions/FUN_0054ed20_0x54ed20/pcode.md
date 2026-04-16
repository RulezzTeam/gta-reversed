# P-code Listing: `FUN_0054ed20`

> **Function:** `FUN_0054ed20` | **Entry:** `0x54ed20` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ed25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x54ed25` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2 | `0x54ed25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x54ed29` | **CALLOTHER** | `(unique, 0x100000ba, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 4 | `0x54ed29` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ba, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x54ed2f` | **INT_NOTEQUAL** | `(unique, 0x1000009d, 1)` | `(unique, 0x1000009e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x54ed31` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 7 | `0x54ed35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x54ed35` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 9 | `0x54ed35` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x54ed38` | **CALLOTHER** | `(unique, 0x100000c4, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 11 | `0x54ed38` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x54ed3a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 13 | `0x54ed3e` | **CBRANCH** | `` | `(ram, 0x54ed8c, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| 14 | `0x54ed3e` | **MULTIEQUAL** | `(unique, 0x1000009e, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x54ed3e` | **MULTIEQUAL** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x54ed3e` | **MULTIEQUAL** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x54ed3e` | **COPY** | `(unique, 0x100000aa, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 18 | `0x54ed3e` | **COPY** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x54ed54` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000a6, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x54ed57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| 21 | `0x54ed57` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x54ed59` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000a2, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x54ed5c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000009e, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 24 | `0x54ed61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x54ed61` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 26 | `0x54ed61` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x54ed64` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0x1000000c, 4), (unique, 0x10000024, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x54ed66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 29 | `0x54ed66` | **FLOAT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000014, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x54ed68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 31 | `0x54ed6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| 32 | `0x54ed6f` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x54ed76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x54ed76` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 35 | `0x54ed76` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x54ed79` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000054, 4), (unique, 0x1000003c, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x54ed7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x54ed7b` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000044, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 39 | `0x54ed7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x54ed7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 41 | `0x54ed7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x54ed81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x54ed81` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x54ed84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x54ed84` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 46 | `0x54ed84` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x54ed87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 48 | `0x54ed87` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x54ed8a` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x54ed8a` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x54ed8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |