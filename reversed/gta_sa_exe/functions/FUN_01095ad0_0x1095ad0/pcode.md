# P-code Listing: `FUN_01095ad0`

> **Function:** `FUN_01095ad0` | **Entry:** `0x1095ad0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01095020` | `0x1095020` | — | [method.md](../FUN_01095020_0x1095020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1095ae1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1095020, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1095ae9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 2 | `0x1095aeb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1095af0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |