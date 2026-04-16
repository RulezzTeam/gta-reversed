# P-code Listing: `FUN_0059f3c0`

> **Function:** `FUN_0059f3c0` | **Entry:** `0x59f3c0` | **Total ops:** 7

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f3c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x556000, 8)` | Direct function call |
| | | | | | |
| 1 | `0x59f3cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x59f3cc` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 3 | `0x59f3cc` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xb76bd0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x59f3cc` | **INT_MULT** | `(unique, 0x10000019, 4)` | `(register, 0x0, 4), (const, 0xca, 4)` | Integer multiplication |
| 5 | `0x59f3cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4), (unique, 0x10000019, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x59f3d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |