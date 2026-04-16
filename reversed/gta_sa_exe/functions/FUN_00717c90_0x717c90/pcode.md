# P-code Listing: `FUN_00717c90`

> **Function:** `FUN_00717c90` | **Entry:** `0x717c90` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00717970` | `0x717970` | — | [method.md](../FUN_00717970_0x717970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717c92` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc6ea20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x717c97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2 | `0x717c97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x717c97` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x717c9a` | **CBRANCH** | `` | `(ram, 0x717caa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x717c9c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x150, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x717ca7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000026, 4), (const, 0xc71420, 4)` | Signed integer less-than (<) |
| 7 | `0x717ca7` | **CBRANCH** | `` | `(ram, 0x717c97, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 8 | `0x717ca7` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x717ca9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x717cd4` | **CALL** | `` | `(ram, 0x717970, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 11 | `0x717cd9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |