# P-code Listing: `FUN_00607068`

> **Function:** `FUN_00607068` | **Entry:** `0x607068` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006006b0` | `0x6006b0` | — | [method.md](../FUN_006006b0_0x6006b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607076` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x60707e` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 2 | `0x60707e` | **CBRANCH** | `` | `(ram, 0x6070da, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x607080` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x607080` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x607080` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x607080` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xc0b01c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x607086` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x607088` | **CBRANCH** | `` | `(ram, 0x607096, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x60708a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x60708d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x13, 4), (unique, 0x10000038, 4)` | Signed integer less-than (<) |
| 11 | `0x60708d` | **CBRANCH** | `` | `(ram, 0x607080, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 12 | `0x60708d` | **CAST** | `(unique, 0x10000038, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x607093` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x6070a0` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x99c, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x6070a6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x6070a6` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x6070ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x6070ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x6070ab` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xc0b01c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x6070b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 21 | `0x6070b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 1)` | Store value to memory address |
| 22 | `0x6070b2` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc0afe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x6070b8` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0x14, 4), (unique, 0x7400, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x6070ba` | **COPY** | `(register, 0x14, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6070c0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (register, 0x18, 4)` | Integer addition |
| 26 | `0x6070c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6070c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x6070c6` | **CALL** | `` | `(ram, 0x6006b0, 8), (unique, 0x6c00, 4)` | Direct function call |
| | | | | | |
| 29 | `0x6070cb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 30 | `0x6070ce` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x6070ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x6070cf` | **CBRANCH** | `` | `(ram, 0x6070c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6070d5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 34 | `0x6070d5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x6070d5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x6070de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |