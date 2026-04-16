# P-code Listing: `FUN_0065b820`

> **Function:** `FUN_0065b820` | **Entry:** `0x65b820` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65b829` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x65b829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x65b829` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x65b82c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x65b830` | **CBRANCH** | `` | `(ram, 0x65b837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x65b832` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x65b832` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x65b835` | **BRANCH** | `` | `(ram, 0x65b83a, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x65b837` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x65b837` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x65b83a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 11 | `0x65b83a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x65b840` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x65b840` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x65b840` | **FLOAT_SUB** | `(unique, 0x1000001f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x65b840` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x65b847` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x65b847` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x65b852` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x65b852` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x65b852` | **FLOAT_SUB** | `(unique, 0x1000002b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x65b852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x65b859` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 23 | `0x65b873` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 24 | `0x65b87c` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 25 | `0x65b890` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x38000100, 4)` | P-code operation |
| 26 | `0x65b890` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x65b896` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3ea8f5c3, 4)` | P-code operation |
| | | | | | |
| 28 | `0x65b89a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0xbea8f5c3, 4)` | P-code operation |
| 29 | `0x65b89a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x65b89e` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x65b8a0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0xbea8f5c3, 4)` | P-code operation |
| 32 | `0x65b8a0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 33 | `0x65b8aa` | **CALLOTHER** | `(unique, 0x1000010b, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 34 | `0x65b8aa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000010b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x65b8ac` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 36 | `0x65b8b0` | **CALLOTHER** | `(unique, 0x10000115, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 37 | `0x65b8b0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000115, 10)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x65b8b2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 39 | `0x65b8b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 40 | `0x65b8bf` | **INT2FLOAT** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 41 | `0x65b8c3` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x65b8c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x65b8c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x65b8c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x65b8c8` | **FLOAT_MULT** | `(unique, 0x1000004b, 4)` | `(unique, 0x100000db, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x65b8d6` | **FLOAT_MULT** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x65b8d8` | **FLOAT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000053, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x65b8e0` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(unique, 0x1000002b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x65b8e8` | **FLOAT_MULT** | `(unique, 0x100000a7, 4)` | `(unique, 0x1000001f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x65b8ee` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000bb, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x65b8f0` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000005b, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x65b8f6` | **FLOAT_SUB** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000bb, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x65b8f8` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x1000008f, 4), (unique, 0x1000005b, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x65b8fc` | **CBRANCH** | `` | `(ram, 0x65b903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x65b8fe` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 56 | `0x65b8fe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x65b901` | **BRANCH** | `` | `(ram, 0x65b906, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x65b903` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 59 | `0x65b903` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x65b906` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x65b90b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 62 | `0x65b90b` | **FLOAT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x1000006b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x65b90d` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 64 | `0x65b90d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 65 | `0x65b90d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x65b910` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x65b910` | **FLOAT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x10000073, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 68 | `0x65b910` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x65b913` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 70 | `0x65b913` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 71 | `0x65b913` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x65b916` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x65b916` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x65b919` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 75 | `0x65b919` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x65b919` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x65b920` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |