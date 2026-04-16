# P-code Listing: `FUN_0148b9fc`

> **Function:** `FUN_0148b9fc` | **Entry:** `0x148b9fc` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_ATL_COM_MODULE70` | `0x148ba5c` | ATL::_ATL_COM_MODULE70 | [method.md](../ATL_ATL_COM_MODULE70_ATL_COM_MODULE70_0x148ba5c/method.md) | No |
| `Init` | `0x1489c3c` | ATL::CComCriticalSection | [method.md](../ATL_CComCriticalSection_Init_0x1489c3c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| long | long | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ba06` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x148ba06` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x148ba09` | **CALL** | `` | `(ram, 0x148ba5c, 8), (register, 0x4, 4)` | Direct function call |
| 3 | `0x148ba09` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x148ba09` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x148ba11` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x148ba11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x24, 4)` | Store value to memory address |
| 7 | `0x148ba11` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148ba11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x148ba1b` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x148ba1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x148ba1b` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148ba1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x148ba25` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0x148ba25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x148ba25` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148ba25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x148ba37` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 18 | `0x148ba37` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x148ba3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1489c3c, 8), (register, 0x4, 4)` | Direct function call |
| 20 | `0x148ba3a` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(unique, 0x1000001b, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x148ba3a` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x148ba3a` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x148ba3f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 24 | `0x148ba41` | **CBRANCH** | `` | `(ram, 0x148ba4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x148ba43` | **COPY** | `(ram, 0x10014840, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x148ba4a` | **MULTIEQUAL** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (ram, 0x10014840, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x148ba4d` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 28 | `0x148ba4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x148ba4d` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148ba4d` | **INDIRECT** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148ba4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x148ba54` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x148ba5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x148ba5a` | **COPY** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4)` | Direct copy/assignment of a value |
| 35 | `0x148ba5a` | **COPY** | `(ram, 0x10014840, 1)` | `(ram, 0x10014840, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |