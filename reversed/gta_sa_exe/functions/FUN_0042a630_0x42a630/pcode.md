# P-code Listing: `FUN_0042a630`

> **Function:** `FUN_0042a630` | **Entry:** `0x42a630` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00423940` | `0x423940` | — | [method.md](../FUN_00423940_0x423940/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00429a70` | `0x429a70` | — | [method.md](../FUN_00429a70_0x429a70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42a635` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(stack, 0x4, 4), (const, 0x954, 4)` | Integer addition |
| 1 | `0x42a635` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x42a635` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x42a63c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 4 | `0x42a647` | **CBRANCH** | `` | `(ram, 0x42a679, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x42a64e` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 6 | `0x42a64e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x42a654` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x42a65a` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 9 | `0x42a65a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x42a65a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x42a65d` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(stack, 0x4, 4), (const, 0x3f4, 4)` | Integer addition |
| 12 | `0x42a65d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x42a65d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x42a666` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(stack, 0x4, 4), (const, 0x954, 4)` | Integer addition |
| 15 | `0x42a666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x42a666` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x42a66e` | **CALL** | `` | `(ram, 0x423940, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 18 | `0x42a678` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x42a679` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x42a679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x42a679` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x42a67c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x42a67e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 24 | `0x42a681` | **CBRANCH** | `` | `(ram, 0x42a712, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x42a687` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 26 | `0x42a68a` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x42a68a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x42a68d` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 29 | `0x42a68d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x42a68d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x42a68d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x42a68d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x42a696` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x42a696` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x42a696` | **FLOAT_SUB** | `(unique, 0x1000003f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 36 | `0x42a696` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x42a69d` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 38 | `0x42a69d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x42a69d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x42a6a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 41 | `0x42a6a3` | **FLOAT_SUB** | `(unique, 0x1000004f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x42a6a8` | **CALL** | `(unique, 0x10000105, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000004f, 4), (unique, 0x1...` | Direct function call |
| 43 | `0x42a6a8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000105, 10)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x42a6ad` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x42a6ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x42a6ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x42a6b0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 48 | `0x42a6b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x42a6b9` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 50 | `0x42a6b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x42a6bc` | **CBRANCH** | `` | `(ram, 0x42a71a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x42a6be` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x42a6be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x42a6c1` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x42a6c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x42a6c6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 57 | `0x42a6cb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 58 | `0x42a6ce` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 59 | `0x42a6d1` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 60 | `0x42a6d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x42a6d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x42a6d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x42a6d1` | **MULTIEQUAL** | `(unique, 0x100000cf, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x42a6d1` | **MULTIEQUAL** | `(unique, 0x100000d3, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x42a6d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x42a6d9` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 67 | `0x42a6d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x42a6d9` | **FLOAT_SUB** | `(unique, 0x1000005f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 69 | `0x42a6d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x42a6dd` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 71 | `0x42a6dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x42a6dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x42a6e3` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 74 | `0x42a6e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x42a6e3` | **FLOAT_SUB** | `(unique, 0x100000ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 76 | `0x42a6e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x42a6e6` | **FLOAT_MULT** | `(unique, 0x10000067, 4)` | `(unique, 0x100000ab, 4), (unique, 0x1000005f, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x42a6e8` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 79 | `0x42a6e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x42a6e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x42a6ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4)` | Load value from memory address |
| 82 | `0x42a6ee` | **FLOAT_SUB** | `(unique, 0x10000093, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x42a6f4` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 84 | `0x42a6f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x42a6f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x42a6fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4)` | Load value from memory address |
| 87 | `0x42a6fa` | **FLOAT_SUB** | `(unique, 0x1000009f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x42a6fc` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000009f, 4), (unique, 0x10000093, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x42a6fe` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x1000008b, 4), (unique, 0x10000067, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x42a700` | **FLOAT_SQRT** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007b, 4)` | Floating-point square root |
| | | | | | |
| 91 | `0x42a707` | **CALL** | `` | `(ram, 0x429a70, 8), (stack, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |
| | | | | | |
| 92 | `0x42a711` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 93 | `0x42a712` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 94 | `0x42a712` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x42a715` | **BRANCH** | `` | `(ram, 0x42a68d, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x42a71a` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 97 | `0x42a71a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x42a71f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 99 | `0x42a722` | **BRANCH** | `` | `(ram, 0x42a6d1, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **BRANCH** | Unconditional jump to target address |