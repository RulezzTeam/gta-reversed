# P-code Listing: `FUN_005fb9c0`

> **Function:** `FUN_005fb9c0` | **Entry:** `0x5fb9c0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `0x5f80d0` | — | [method.md](../FUN_005f80d0_0x5f80d0/method.md) | No |
| `FUN_005f6ae0` | `0x5f6ae0` | — | [method.md](../FUN_005f6ae0_0x5f6ae0/method.md) | No |
| `FUN_005f6950` | `0x5f6950` | — | [method.md](../FUN_005f6950_0x5f6950/method.md) | No |
| `FUN_005e4390` | `0x5e4390` | — | [method.md](../FUN_005e4390_0x5e4390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb9c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5fb9ca` | **CBRANCH** | `` | `(ram, 0x5fba02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5fb9cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5fb9cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5fb9d1` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5fb9d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 6 | `0x5fb9d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 7 | `0x5fb9d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5fb9d3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000084, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x5fb9d5` | **CBRANCH** | `` | `(ram, 0x5fb9e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5fb9d7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x5fb9d8` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5fb9de` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 13 | `0x5fb9de` | **CBRANCH** | `` | `(ram, 0x5fb9d3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5fb9e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5fb9e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 16 | `0x5fb9e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 17 | `0x5fb9e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5fb9e6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5fb9e8` | **CBRANCH** | `` | `(ram, 0x5fb9f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5fb9ea` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5fb9eb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5fb9f1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 23 | `0x5fb9f1` | **CBRANCH** | `` | `(ram, 0x5fb9e6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5fb9f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5fb9f8` | **CBRANCH** | `` | `(ram, 0x5fba02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5fb9fd` | **CALL** | `` | `(ram, 0x5f80d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 27 | `0x5fba02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5fba02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5fba05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5fba07` | **CBRANCH** | `` | `(ram, 0x5fba12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5fba0d` | **CALL** | `` | `(ram, 0x5f80d0, 8), (const, 0x7, 4)` | Direct function call |
| | | | | | |
| 32 | `0x5fba17` | **CALL** | `` | `(ram, 0x5f6ae0, 8), (stack, 0x4, 4), (const, 0x7, 4)` | Direct function call |
| | | | | | |
| 33 | `0x5fba1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x5fba1e` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (const, 0x2d0, 4)` | Integer addition |
| 35 | `0x5fba1e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x5fba1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5fba24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x5fba26` | **CBRANCH** | `` | `(ram, 0x5fba51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5fba28` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 40 | `0x5fba28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x5fba28` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 42 | `0x5fba28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5fba2f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0x5fba32` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 45 | `0x5fba32` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 46 | `0x5fba32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 47 | `0x5fba32` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5fba39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x5fba3b` | **CBRANCH** | `` | `(ram, 0x5fba51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5fba3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6950, 8)` | Direct function call |
| | | | | | |
| 51 | `0x5fba42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x5fba45` | **CBRANCH** | `` | `(ram, 0x5fba51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5fba4c` | **CALL** | `` | `(ram, 0x5e4390, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 54 | `0x5fba53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |