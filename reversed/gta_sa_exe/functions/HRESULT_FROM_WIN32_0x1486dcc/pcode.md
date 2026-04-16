# P-code Listing: `_HRESULT_FROM_WIN32`

> **Function:** `_HRESULT_FROM_WIN32` | **Entry:** `0x1486dcc` | **Total ops:** 10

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
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1486dd4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000000c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x1486dd4` | **CBRANCH** | `` | `(ram, 0x1486dde, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x1486dd4` | **CAST** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1486dd9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1486ddc` | **BRANCH** | `` | `(ram, 0x1486df6, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x1486de1` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x1486ded` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80070000, 4)` | Bitwise OR |
| | | | | | |
| 7 | `0x1486df6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 8 | `0x1486df6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x1486dfc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |