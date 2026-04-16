# P-code Listing: `FUN_00539450`

> **Function:** `FUN_00539450` | **Entry:** `0x539450` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005393f0` | `0x5393f0` | — | [method.md](../FUN_005393f0_0x5393f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte * | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539454` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x539460` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2 | `0x539460` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x539460` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x539462` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x539462` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x539465` | **CBRANCH** | `` | `(ram, 0x5394af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x53946b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x53946b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ba, 4)` | Load value from memory address |
| 9 | `0x53946b` | **FLOAT_SUB** | `(unique, 0x10000011, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10 | `0x53946b` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x539472` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x539472` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000be, 4)` | Load value from memory address |
| 13 | `0x539472` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 14 | `0x539472` | **CAST** | `(unique, 0x100000be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x539479` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x539479` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4)` | Load value from memory address |
| 17 | `0x539479` | **FLOAT_SUB** | `(unique, 0x1000008d, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 18 | `0x539479` | **CAST** | `(unique, 0x100000c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x53947e` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x1000006d, 4), (unique, 0x1000006d, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x539482` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x1000008d, 4), (unique, 0x1000008d, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x539484` | **FLOAT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000005d, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x539488` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000011, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x53948a` | **FLOAT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000055, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x539490` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x53949c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000035, 4), (unique, 0x10000041, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x5394a1` | **CBRANCH** | `` | `(ram, 0x5394af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5394a3` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 28 | `0x5394a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x5394aa` | **CALL** | `` | `(ram, 0x5393f0, 8)` | Direct function call |
| | | | | | |
| 30 | `0x5394af` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5394b2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x5394b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x5394b3` | **CBRANCH** | `` | `(ram, 0x539460, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5394b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |