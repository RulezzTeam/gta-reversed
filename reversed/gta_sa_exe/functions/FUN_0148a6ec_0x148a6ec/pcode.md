# P-code Listing: `FUN_0148a6ec`

> **Function:** `FUN_0148a6ec` | **Entry:** `0x148a6ec` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148a72c` | `0x148a72c` | — | [method.md](../FUN_0148a72c_0x148a72c/method.md) | No |
| `FUN_0148a74c` | `0x148a74c` | — | [method.md](../FUN_0148a74c_0x148a74c/method.md) | No |
| `FUN_01487a7c` | `0x1487a7c` | — | [method.md](../FUN_01487a7c_0x1487a7c/method.md) | No |
| `basic_string<>` | `0x148a78c` | — | [method.md](../basic_string_0x148a78c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148a6f9` | **CALL** | `` | `(ram, 0x148a72c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x148a701` | **CALL** | `` | `(ram, 0x148a74c, 8)` | Direct function call |
| | | | | | |
| 2 | `0x148a70c` | **CALL** | `` | `(ram, 0x1487a7c, 8)` | Direct function call |
| | | | | | |
| 3 | `0x148a717` | **CALL** | `` | `(ram, 0x148a78c, 8)` | Direct function call |
| | | | | | |
| 4 | `0x148a71c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x148a722` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |