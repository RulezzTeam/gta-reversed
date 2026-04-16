# P-code Listing: `FUN_00717900`

> **Function:** `FUN_00717900` | **Entry:** `0x717900` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00717860` | `0x717860` | — | [method.md](../FUN_00717860_0x717860/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717904` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc6ea20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x717910` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2 | `0x717910` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x717910` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x717913` | **CBRANCH** | `` | `(ram, 0x717927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x717915` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x717915` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001c, 4)` | Load value from memory address |
| 7 | `0x717915` | **CAST** | `(unique, 0x1000001c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x717918` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x71791d` | **CBRANCH** | `` | `(ram, 0x717927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x71791f` | **CALL** | `` | `(ram, 0x717860, 8)` | Direct function call |
| | | | | | |
| 11 | `0x717924` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 12 | `0x717927` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x150, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x717933` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000020, 4), (const, 0xc71420, 4)` | Signed integer less-than (<) |
| 14 | `0x717933` | **CBRANCH** | `` | `(ram, 0x717910, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 15 | `0x717933` | **CAST** | `(unique, 0x10000020, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x717937` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |