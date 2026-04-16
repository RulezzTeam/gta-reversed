# P-code Listing: `FUN_006f58d0`

> **Function:** `FUN_006f58d0` | **Entry:** `0x6f58d0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f58d1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc38024, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6f58d6` | **LOAD** | `(unique, 0x1000001d, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2 | `0x6f58d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x6f58d6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6f58d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6f58da` | **CBRANCH** | `` | `(ram, 0x6f58e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6f58dd` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 7 | `0x6f58dd` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 8 | `0x6f58e5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x6f58eb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6f58f4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000021, 4), (const, 0xc38034, 4)` | Signed integer less-than (<) |
| 11 | `0x6f58f4` | **CBRANCH** | `` | `(ram, 0x6f58d6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f58f4` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6f58f7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |