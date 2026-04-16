# P-code Listing: `FUN_00456d30`

> **Function:** `FUN_00456d30` | **Entry:** `0x456d30` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004556c0` | `0x4556c0` | — | [method.md](../FUN_004556c0_0x4556c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x456d32` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9788d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x456d37` | **BRANCH** | `` | `(ram, 0x456d40, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x456d40` | **LOAD** | `(unique, 0x10000091, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x456d40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x456d40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x456d40` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000091, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x456d43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x456d45` | **CBRANCH** | `` | `(ram, 0x456dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x456d4b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 9 | `0x456d4b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x456d52` | **INT2FLOAT** | `(unique, 0x1000001d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 11 | `0x456d56` | **FLOAT_MULT** | `(unique, 0x10000011, 4)` | `(unique, 0x1000001d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x456d5c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0x10000011, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 13 | `0x456d65` | **CBRANCH** | `` | `(ram, 0x456dcc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x456d67` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000011, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 15 | `0x456d67` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000011, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| | | | | | |
| 16 | `0x456d6d` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x456d70` | **CBRANCH** | `` | `(ram, 0x456dce, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x456d72` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x456d72` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x456d72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x456d7a` | **INT2FLOAT** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 22 | `0x456d7e` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000039, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x456d84` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0x1000002d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 24 | `0x456d8d` | **CBRANCH** | `` | `(ram, 0x456dcc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x456d8f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000002d, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 26 | `0x456d8f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000002d, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 27 | `0x456d95` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x456d98` | **CBRANCH** | `` | `(ram, 0x456dce, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x456d9a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x456d9a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x456d9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x456da2` | **INT2FLOAT** | `(unique, 0x10000055, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 33 | `0x456da6` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x10000055, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x456dac` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x14, 4), (unique, 0x10000049, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 35 | `0x456db5` | **CBRANCH** | `` | `(ram, 0x456dcc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x456db7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000049, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 37 | `0x456db7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000049, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 38 | `0x456dbd` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x456dc0` | **CBRANCH** | `` | `(ram, 0x456dce, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x456dc5` | **CALL** | `` | `(ram, 0x4556c0, 8)` | Direct function call |
| | | | | | |
| 41 | `0x456dca` | **BRANCH** | `` | `(ram, 0x456dce, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x456dce` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x456dd7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000093, 4), (const, 0x97d650, 4)` | Signed integer less-than (<) |
| 44 | `0x456dd7` | **CBRANCH** | `` | `(ram, 0x456d40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 45 | `0x456dd7` | **CAST** | `(unique, 0x10000093, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x456ddf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |