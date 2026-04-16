# P-code Listing: `thunk_FUN_0156a8c0`

> **Function:** `thunk_FUN_0156a8c0` | **Entry:** `0x45d4b0` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_0045c850` | `0x45c850` | — | [method.md](../FUN_0045c850_0x45c850/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156a8c4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156a8c6` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156a8cb` | **BRANCH** | `` | `(ram, 0x156a8d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x156a8d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x156a8d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x156a8d0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x156a8d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x156a8d0` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x156a8d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x156a8d8` | **CBRANCH** | `` | `(ram, 0x156a92d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156a8da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x156a8dc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x156a8de` | **INT_NOTEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x156a8e0` | **CBRANCH** | `` | `(ram, 0x156a92d, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 14 | `0x156a8e0` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x156a8e0` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(unique, 0x1000006c, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x156a8e0` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x156a8e0` | **COPY** | `(unique, 0x1000006c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x156a8e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x156a8e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x156a8e8` | **CBRANCH** | `` | `(ram, 0x156a904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x156a8ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x156a8eb` | **CBRANCH** | `` | `(ram, 0x156a8fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x156a8ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x156a8ee` | **CBRANCH** | `` | `(ram, 0x156a914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x156a8f0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000063, 4), (const, 0x2, 4)` | Integer addition |
| 26 | `0x156a8f0` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x156a8f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 28 | `0x156a8f0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x156a8f0` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x156a8f8` | **BRANCH** | `` | `(ram, 0x156a90c, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x156a8fa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000063, 4), (const, 0x1a, 4)` | Integer addition |
| 32 | `0x156a8fa` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x156a8fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000074, 4)` | Load value from memory address |
| 34 | `0x156a8fa` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x156a8fa` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x156a902` | **BRANCH** | `` | `(ram, 0x156a90c, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x156a904` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000063, 4), (const, 0x1a, 4)` | Integer addition |
| 38 | `0x156a904` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x156a904` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 40 | `0x156a904` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x156a904` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x156a90c` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0xffffffffffffffe8, 4), (cons...` | Direct function call |
| 43 | `0x156a90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x156a916` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x156a919` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x45c850, 8), (unique, 0x17000, 1)` | Direct function call |
| | | | | | |
| 46 | `0x156a91e` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000063, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 47 | `0x156a920` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x156a920` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x156a923` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x156a92d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x186a0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x156a933` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x156a93a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xa43087, 4), (unique, 0x1000007c, 4)` | Signed integer less-than (<) |
| 53 | `0x156a93a` | **CBRANCH** | `` | `(ram, 0x156a8d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 54 | `0x156a93a` | **CAST** | `(unique, 0x1000007c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x156a93e` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 56 | `0x156a94a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |