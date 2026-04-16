# P-code Listing: `__security_check_cookie`

> **Function:** `__security_check_cookie` | **Entry:** `0x146c537` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `report_failure` | `0x146c506` | — | [method.md](../report_failure_0x146c506/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef uintptr_t uint | typedef uintptr_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146c537` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x83000005, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146c53d` | **CBRANCH** | `` | `(ram, 0x146c540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146c53f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x146c540` | **CALL** | `` | `(ram, 0x146c506, 8)` | Direct function call |
| 4 | `0x146c540` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |