# P-code Listing: `FUN_005f7200`

> **Function:** `FUN_005f7200` | **Entry:** `0x5f7200` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7204` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5f720b` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x5f7212` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc09908, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5f7217` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x5f7218` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc0990c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5f721d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x5f721e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc09910, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5f7223` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x5f7224` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc09914, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5f7229` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x5f722a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc09918, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5f722f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x5f7230` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc0991c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5f7235` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x5f7235` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |