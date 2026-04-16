# P-code Listing: `FUN_01156720`

> **Function:** `FUN_01156720` | **Entry:** `0x1156720` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156728` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1 | `0x1156728` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x115672a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x115672c` | **CBRANCH** | `` | `(ram, 0x115673d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x115672e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x1156730` | **CBRANCH** | `` | `(ram, 0x115673a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1156734` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 7 | `0x1156734` | **CBRANCH** | `` | `(ram, 0x115673a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1156736` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 9 | `0x1156738` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 10 | `0x115673a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x115673b` | **BRANCH** | `` | `(ram, 0x1156728, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x1156740` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 13 | `0x1156740` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |