# P-code Listing: `FUN_00749b20`

> **Function:** `FUN_00749b20` | **Entry:** `0x749b20` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x749b27` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x749b27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x749b27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x749b2a` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x749b2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x749b2d` | **INT_NOTEQUAL** | `(unique, 0x10000045, 1)` | `(unique, 0x10000041, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x749b31` | **CBRANCH** | `` | `(ram, 0x749b5b, 1), (unique, 0x10000045, 1)` | Conditional branch based on boolean condition |
| 7 | `0x749b31` | **MULTIEQUAL** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x749b31` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x749b34` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (const, 0xffffffc2, 4)` | Integer addition |
| 10 | `0x749b34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x749b34` | **CAST** | `(unique, 0x10000052, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| 12 | `0x749b34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x749b37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4), (const, 0xfffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x749b3a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 15 | `0x749b3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x749b3c` | **CBRANCH** | `` | `(ram, 0x749b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x749b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x749b3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4), (const, 0xfffffff1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x749b42` | **CALL** | `` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 20 | `0x749b48` | **LOAD** | `(unique, 0x1000005a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x749b48` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x749b48` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x749b48` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x749b4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x749b50` | **CBRANCH** | `` | `(ram, 0x749b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x749b52` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x749b54` | **LOAD** | `(unique, 0x1000005e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000041, 4)` | Load value from memory address |
| 28 | `0x749b54` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000046, 4), (unique, 0x10000046, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x749b54` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x749b5c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000046, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x749b60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |