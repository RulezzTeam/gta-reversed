# P-code Listing: `FUN_0045a0f0`

> **Function:** `FUN_0045a0f0` | **Entry:** `0x45a0f0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45a0f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x45a0f8` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x97d888, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x45a0f8` | **INT_MULT** | `(unique, 0x10000033, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x45a0f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002b, 4), (unique, 0x10000033, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x45a0fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x45a0fe` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x97d884, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x45a0fe` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x45a0fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4), (unique, 0x1000003b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x45a104` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 9 | `0x45a10a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x20, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 10 | `0x45a10a` | **CBRANCH** | `` | `(ram, 0x45a152, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x45a113` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 12 | `0x45a116` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0xffffffe0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x45a118` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x45a135` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 15 | `0x45a13a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 16 | `0x45a13a` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x18, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 17 | `0x45a13a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x45a13d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x45a13d` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0x97d888, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x45a13d` | **INT_MULT** | `(unique, 0x1000004b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x45a13d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4), (unique, 0x1000004b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x45a143` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 23 | `0x45a146` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 24 | `0x45a149` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 25 | `0x45a14c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000005b, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 26 | `0x45a14c` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x45a14e` | **CBRANCH** | `` | `(ram, 0x45a118, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x45a153` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |