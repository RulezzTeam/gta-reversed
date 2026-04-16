# P-code Listing: `FUN_0059f3a0`

> **Function:** `FUN_0059f3a0` | **Entry:** `0x59f3a0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00556000` | `0x556000` | — | [method.md](../FUN_00556000_0x556000/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f3a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x556000, 8)` | Direct function call |
| | | | | | |
| 1 | `0x59f3a6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x328, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x59f3b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x59f3b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000019, 4), (stack, 0x4, 4)` | Store value to memory address |
| 4 | `0x59f3b3` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xb76bd4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x59f3b3` | **CAST** | `(unique, 0x10000019, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x59f3b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |