# P-code Listing: `FUN_004c8430`

> **Function:** `FUN_004c8430` | **Entry:** `0x4c8430` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8430` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4c8440` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0xb4dbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4c8448` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x10000019,...` | Direct function call |
| 3 | `0x4c8448` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4c8448` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x4c83e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4c8451` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4), (const...` | Store value to memory address |
| | | | | | |
| 6 | `0x4c845a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |