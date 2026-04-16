# P-code Listing: `FUN_005fe9c0`

> **Function:** `FUN_005fe9c0` | **Entry:** `0x5fe9c0` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00401dfa` | `0x401dfa` | — | [method.md](../FUN_00401dfa_0x401dfa/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fe9c7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 1 | `0x5fe9c7` | **CBRANCH** | `` | `(ram, 0x5fe9d4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5fe9cc` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 3 | `0x5fe9cc` | **CBRANCH** | `` | `(ram, 0x5fe9d4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5fe9ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x401dfa, 8)` | Direct function call |
| 5 | `0x5fe9ce` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x5fe9d4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5fe9d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |