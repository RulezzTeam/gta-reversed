# P-code Listing: `FUN_007b1b7f`

> **Function:** `FUN_007b1b7f` | **Entry:** `0x7b1b7f` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `0x7aeeca` | — | [method.md](../FUN_007aeeca_0x7aeeca/method.md) | No |
| `FUN_007b19fd` | `0x7b19fd` | — | [method.md](../FUN_007b19fd_0x7b19fd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1b83` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x7b1b83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7b1b83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b1b89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7b1b8d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b1b92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7b1ba5` | **CBRANCH** | `` | `(ram, 0x7b1bdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7b1ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7b1ba8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7b1bad` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x7b1baf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x7b1baf` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x7b1baf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x7b1baf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7b1bb2` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x7b1bb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7b1bb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7b1bb5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 18 | `0x7b1bb5` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 19 | `0x7b1bb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x7b1bb5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7b1bb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x7b1bbb` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 23 | `0x7b1bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7b1bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7b1bbe` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 26 | `0x7b1bbe` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 27 | `0x7b1bbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 28 | `0x7b1bbe` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7b1bc2` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x7b1bc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7b1bc2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 32 | `0x7b1bc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x7b1bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7b1bc8` | **CBRANCH** | `` | `(ram, 0x7b1bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7b1bca` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4)` | Load value from memory address |
| 36 | `0x7b1bca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7b1bca` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7b1bcd` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0xbff0000000000000, 8)` | Floating-point inequality comparison |
| | | | | | |
| 39 | `0x7b1bd8` | **CBRANCH** | `` | `(ram, 0x7b1bdf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7b1be5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x7b1be7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 42 | `0x7b1bf1` | **CALL** | `(unique, 0x10000083, 4)` | `(ram, 0x7aeeca, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 43 | `0x7b1bf1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7b1bf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x7b1bfa` | **CBRANCH** | `` | `(ram, 0x7b1c0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7b1bff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b19fd, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 47 | `0x7b1c04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7b1c06` | **CBRANCH** | `` | `(ram, 0x7b1c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7b1c08` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 50 | `0x7b1c0a` | **BRANCH** | `` | `(ram, 0x7b1c10, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x7b1c0c` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7b1c10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7b1c10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7b1c13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x7b1c13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |