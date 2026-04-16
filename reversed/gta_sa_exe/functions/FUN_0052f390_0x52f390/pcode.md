# P-code Listing: `FUN_0052f390`

> **Function:** `FUN_0052f390` | **Entry:** `0x52f390` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f394` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| | | | | | |
| 1 | `0x52f397` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x52f39a` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 3 | `0x52f39a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x52f39a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x52f3a9` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 6 | `0x52f3bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 7 | `0x52f3bd` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x52f3cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 9 | `0x52f3cf` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x52f3e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 11 | `0x52f3e1` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x52f3f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 13 | `0x52f3f3` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x52f405` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 15 | `0x52f405` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x52f417` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 17 | `0x52f417` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x52f429` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 19 | `0x52f429` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x52f42e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x52f430` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |