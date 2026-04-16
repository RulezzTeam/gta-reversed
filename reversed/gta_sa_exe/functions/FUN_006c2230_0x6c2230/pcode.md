# P-code Listing: `FUN_006c2230`

> **Function:** `FUN_006c2230` | **Entry:** `0x6c2230` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00401860` | `0x401860` | — | [method.md](../FUN_00401860_0x401860/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c2234` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x6c2236` | **CBRANCH** | `` | `(ram, 0x6c2245, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6c223b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 3 | `0x6c223b` | **CBRANCH** | `` | `(ram, 0x6c2245, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6c223d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x401860, 8)` | Direct function call |
| 5 | `0x6c223d` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x6c2245` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6c224a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |