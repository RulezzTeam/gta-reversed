# P-code Listing: `FUN_00698710`

> **Function:** `FUN_00698710` | **Entry:** `0x698710` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00552470` | `0x552470` | — | [method.md](../FUN_00552470_0x552470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x698715` | **COPY** | `(ram, 0xc197a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69871f` | **CALL** | `` | `(ram, 0x552470, 8)` | Direct function call |
| 2 | `0x69871f` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x698724` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc197c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x698730` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x698730` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x698730` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x698730` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x698733` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x69873b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000000d, 4), (const, 0xc1a2b8, 4)` | Signed integer less-than (<) |
| 10 | `0x69873b` | **CBRANCH** | `` | `(ram, 0x698730, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x69873b` | **CAST** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x69873d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x69873d` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |