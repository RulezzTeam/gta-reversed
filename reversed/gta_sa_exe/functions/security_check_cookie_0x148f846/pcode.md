# P-code Listing: `__security_check_cookie`

> **Function:** `__security_check_cookie` | **Entry:** `0x148f846` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `report_failure` | `0x148f815` | — | [method.md](../report_failure_0x148f815/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef uintptr_t uint | typedef uintptr_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f846` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0x100141a4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148f84c` | **CBRANCH** | `` | `(ram, 0x148f84f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148f84e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x148f84e` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x148f84f` | **CALL** | `` | `(ram, 0x148f815, 8)` | Direct function call |
| 5 | `0x148f84f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x148f84f` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148f84f` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |