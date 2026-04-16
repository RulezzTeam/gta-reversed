# P-code Listing: `FUN_0148c9bc`

> **Function:** `FUN_0148c9bc` | **Entry:** `0x148c9bc` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148e1bc` | `0x148e1bc` | — | [method.md](../FUN_0148e1bc_0x148e1bc/method.md) | No |
| `FUN_0148cbdc` | `0x148cbdc` | — | [method.md](../FUN_0148cbdc_0x148cbdc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148c9c5` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x148c9c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x148c9c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148c9d1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 4 | `0x148c9d1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 5 | `0x148c9d7` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x148c9d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 7 | `0x148c9d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x148c9dd` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x148c9dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x148c9dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x148c9e0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x148c9e3` | **CBRANCH** | `` | `(ram, 0x148c9f4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x148c9e8` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x148c9e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x148c9e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x148c9eb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x148c9f1` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x148c9f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x148c9f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x148c9f7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x148c9fd` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x148c9fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x148c9fd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 24 | `0x148c9fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x148ca03` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x148ca03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 27 | `0x148ca03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x148ca09` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 29 | `0x148ca0c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| 30 | `0x148ca0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x148ca12` | **CBRANCH** | `` | `(ram, 0x148ca86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x148ca1a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x148ca1a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 34 | `0x148ca26` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x40, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 35 | `0x148ca2f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 36 | `0x148ca32` | **CBRANCH** | `` | `(ram, 0x148ca4d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x148ca40` | **CALL** | `` | `(ram, 0x148e1bc, 8), (unique, 0x7400, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 38 | `0x148ca59` | **CALL** | `` | `(ram, 0x148e1bc, 8), (unique, 0x7400, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 39 | `0x148ca64` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 40 | `0x148ca6c` | **CALL** | `` | `(ram, 0x148cbdc, 8), (stack, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 41 | `0x148ca77` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 42 | `0x148ca80` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 43 | `0x148ca86` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3f, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 44 | `0x148ca86` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x148ca86` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x148ca8a` | **CBRANCH** | `` | `(ram, 0x148cac8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x148ca95` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 48 | `0x148ca99` | **CALL** | `` | `(ram, 0x148e1bc, 8), (register, 0x4, 4), (stack, 0x8, 4),...` | Direct function call |
| | | | | | |
| 49 | `0x148caa4` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 50 | `0x148caac` | **CALL** | `` | `(ram, 0x148cbdc, 8), (stack, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 51 | `0x148cab7` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 52 | `0x148cac0` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Integer subtraction |
| | | | | | |
| 53 | `0x148cac6` | **BRANCH** | `` | `(ram, 0x148ca86, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x148cad3` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 55 | `0x148cad7` | **CALL** | `` | `(ram, 0x148e1bc, 8), (register, 0x8, 4), (stack, 0x8, 4),...` | Direct function call |
| | | | | | |
| 56 | `0x148cae2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x148cae2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |