# P-code Listing: `__security_check_cookie`

> **Function:** `__security_check_cookie` | **Entry:** `0x14b44ec` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `report_failure` | `0x14b44bb` | — | [method.md](../report_failure_0x14b44bb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef uintptr_t uint | typedef uintptr_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b44ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x8504c483, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14b44f2` | **CBRANCH** | `` | `(ram, 0x14b44f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14b44f4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x14b44f5` | **CALL** | `` | `(ram, 0x14b44bb, 8)` | Direct function call |
| 4 | `0x14b44f5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |