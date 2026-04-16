# P-code Listing: `__control87`

> **Function:** `__control87` | **Entry:** `0x825104` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__abstract_cw` | `0x824f86` | — | [method.md](../abstract_cw_0x824f86/method.md) | No |
| `__hw_cw` | `0x825018` | — | [method.md](../hw_cw_0x825018/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825110` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f86, 8)` | Direct function call |
| | | | | | |
| 1 | `0x82511a` | **INT_NEGATE** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 2 | `0x82511c` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x825121` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x825124` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 5 | `0x825126` | **CALL** | `` | `(ram, 0x825018, 8)` | Direct function call |
| | | | | | |
| 6 | `0x825131` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x825135` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |