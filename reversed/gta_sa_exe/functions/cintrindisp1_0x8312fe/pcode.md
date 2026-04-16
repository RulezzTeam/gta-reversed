# P-code Listing: `__cintrindisp1`

> **Function:** `__cintrindisp1` | **Entry:** `0x8312fe` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__trandisp1` | `0x828cc0` | — | [method.md](../trandisp1_0x828cc0/method.md) | No |
| `FUN_0083138a` | `0x83138a` | — | [method.md](../FUN_0083138a_0x83138a/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x831318` | **CALL** | `` | `(ram, 0x828cc0, 8)` | Direct function call |
| 1 | `0x831318` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x83132b` | **CALL** | `` | `(ram, 0x83138a, 8)` | Direct function call |
| 3 | `0x83132b` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x831332` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x831332` | **COPY** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |