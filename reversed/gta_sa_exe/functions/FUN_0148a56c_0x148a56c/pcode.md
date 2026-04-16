# P-code Listing: `FUN_0148a56c`

> **Function:** `FUN_0148a56c` | **Entry:** `0x148a56c` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01487a7c` | `0x1487a7c` | — | [method.md](../FUN_01487a7c_0x1487a7c/method.md) | No |
| `SafeRWList<>` | `0x148a59c` | — | [method.md](../SafeRWList_0x148a59c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148a576` | **CALL** | `` | `(ram, 0x1487a7c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x148a581` | **CALL** | `` | `(ram, 0x148a59c, 8)` | Direct function call |
| | | | | | |
| 2 | `0x148a589` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x10011574...` | Store value to memory address |
| | | | | | |
| 3 | `0x148a58f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x148a595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |