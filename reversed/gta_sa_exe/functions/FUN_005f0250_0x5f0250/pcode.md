# P-code Listing: `FUN_005f0250`

> **Function:** `FUN_005f0250` | **Entry:** `0x5f0250` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0255` | **COPY** | `(unique, 0x10000054, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5f0257` | **COPY** | `(register, 0x14, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5f0260` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 3 | `0x5f0260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5f0260` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5f0260` | **MULTIEQUAL** | `(unique, 0x10000053, 1)` | `(unique, 0x10000054, 1), (unique, 0x10000050, 1)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5f0260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5f0269` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xe0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x5f0271` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5f0273` | **CBRANCH** | `` | `(ram, 0x5f0290, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5f0275` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 11 | `0x5f0275` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5f0275` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 13 | `0x5f0275` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 14 | `0x5f0275` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5f0279` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 16 | `0x5f0279` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5f0279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5f027d` | **INT_RIGHT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x5f027d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x5f0280` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x5f0280` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 22 | `0x5f0283` | **CBRANCH** | `` | `(ram, 0x5f028e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5f0289` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 24 | `0x5f0289` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 25 | `0x5f0289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5f028c` | **BRANCH** | `` | `(ram, 0x5f0290, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x5f028e` | **COPY** | `(unique, 0x10000052, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5f0290` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x5f0290` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x5f0290` | **MULTIEQUAL** | `(unique, 0x10000050, 1)` | `(unique, 0x10000053, 1), (unique, 0x10000053, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x5f0291` | **CBRANCH** | `` | `(ram, 0x5f0260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5f0295` | **CBRANCH** | `` | `(ram, 0x5f02b6, 1), (unique, 0x10000050, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5f029b` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 34 | `0x5f029b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x5f029b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5f02a1` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x5f02a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5f02a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5f02a4` | **FLOAT_NEG** | `(unique, 0x10000036, 4)` | `(stack, 0x8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 40 | `0x5f02ae` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 41 | `0x5f02b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |