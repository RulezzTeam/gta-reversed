# P-code Listing: `__cintrindisp2`

> **Function:** `__cintrindisp2` | **Entry:** `0x8312c0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__trandisp2` | `0x828d27` | — | [method.md](../trandisp2_0x828d27/method.md) | No |
| `FUN_0083138a` | `0x83138a` | — | [method.md](../FUN_0083138a_0x83138a/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8312db` | **CALL** | `` | `(ram, 0x828d27, 8)` | Direct function call |
| 1 | `0x8312db` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x8312e7` | **CALL** | `` | `(ram, 0x83138a, 8)` | Direct function call |
| 3 | `0x8312e7` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x8312ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x8312ee` | **COPY** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |