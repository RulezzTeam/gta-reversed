# P-code Listing: `FUN_006d0b40`

> **Function:** `FUN_006d0b40` | **Entry:** `0x6d0b40` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040f9e0` | `0x40f9e0` | — | [method.md](../FUN_0040f9e0_0x40f9e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0b41` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc1cc78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6d0b46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6d0b46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000012, 4)` | Load value from memory address |
| 3 | `0x6d0b46` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x6d0b46` | **CAST** | `(unique, 0x10000012, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6d0b49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x6d0b4b` | **CBRANCH** | `` | `(ram, 0x6d0b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6d0b4f` | **CALL** | `` | `(ram, 0x40f9e0, 8)` | Direct function call |
| | | | | | |
| 8 | `0x6d0b54` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x6d0b5d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000016, 4), (const, 0xc1cd38, 4)` | Signed integer less-than (<) |
| 10 | `0x6d0b5d` | **CBRANCH** | `` | `(ram, 0x6d0b46, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d0b5d` | **CAST** | `(unique, 0x10000016, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6d0b60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |