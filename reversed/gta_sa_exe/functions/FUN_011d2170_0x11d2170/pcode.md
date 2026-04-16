# P-code Listing: `FUN_011d2170`

> **Function:** `FUN_011d2170` | **Entry:** `0x11d2170` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| bool | bool | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d217a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x11d2189` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 2 | `0x11d2197` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 3 | `0x11d219d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000003f, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 4 | `0x11d219d` | **CBRANCH** | `` | `(ram, 0x11d21b6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 5 | `0x11d219d` | **CAST** | `(unique, 0x1000003f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x11d21a7` | **CALL** | `` | `(ram, 0x115b470, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 7 | `0x11d21b4` | **BRANCH** | `` | `(ram, 0x11d21b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x11d21b8` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x18900, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x11d21bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |