# P-code Listing: `thunk_FUN_01570050`

> **Function:** `thunk_FUN_01570050` | **Entry:** `0x4072e0` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1570050` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1570058` | **CBRANCH** | `` | `(ram, 0x1570062, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x157005a` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 3 | `0x1570061` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x1570061` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1570062` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 6 | `0x1570062` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1570067` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1570070` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x1570070` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |