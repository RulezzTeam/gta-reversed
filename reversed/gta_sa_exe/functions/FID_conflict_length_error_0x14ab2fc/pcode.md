# P-code Listing: `FID_conflict:length_error`

> **Function:** `FID_conflict:length_error` | **Entry:** `0x14ab2fc` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:runtime_error` | `0x14ab32c` | — | [method.md](../FID_conflict_runtime_error_0x14ab32c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14ab30a` | **CALL** | `` | `(ram, 0x14ab32c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x14ab312` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x41857c, 4)` | Store value to memory address |
| | | | | | |
| 2 | `0x14ab318` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14ab31e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |