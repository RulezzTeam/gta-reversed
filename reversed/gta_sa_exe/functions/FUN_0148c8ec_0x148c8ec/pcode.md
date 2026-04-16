# P-code Listing: `FUN_0148c8ec`

> **Function:** `FUN_0148c8ec` | **Entry:** `0x148c8ec` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x148e8ac` | — | [method.md](../memset_0x148e8ac/method.md) | No |
| `_free` | `0x148eb48` | — | [method.md](../free_0x148eb48/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148c8ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x100148ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148c8f6` | **CBRANCH** | `` | `(ram, 0x148c8fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148c8f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x148c8fa` | **BRANCH** | `` | `(ram, 0x148c96c, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x148c8fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x100148d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x148c903` | **CBRANCH** | `` | `(ram, 0x148c92b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x148c914` | **CALL** | `` | `(ram, 0x148e8ac, 8), (ram, 0x100148d8, 4), (const, 0x0, 4...` | Direct function call |
| 7 | `0x148c914` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148c914` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148c914` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148c914` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x148c914` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148c914` | **INDIRECT** | `(ram, 0x100148ec, 4)` | `(ram, 0x100148ec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x148c923` | **CALL** | `` | `(ram, 0x148eb48, 8), (ram, 0x100148d8, 4)` | Direct function call |
| 14 | `0x148c923` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148c923` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148c923` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x148c923` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148c923` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x148c923` | **INDIRECT** | `(ram, 0x100148ec, 4)` | `(ram, 0x100148ec, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x148c92b` | **COPY** | `(ram, 0x100148ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x148c935` | **COPY** | `(ram, 0x100148dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x148c93f` | **COPY** | `(ram, 0x100148e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x148c949` | **COPY** | `(ram, 0x100148e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x148c953` | **COPY** | `(ram, 0x100148e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x148c95d` | **COPY** | `(ram, 0x100148d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x148c967` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x148c96c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x148c96c` | **MULTIEQUAL** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (ram, 0x100148d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x148c96c` | **MULTIEQUAL** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (ram, 0x100148dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x148c96c` | **MULTIEQUAL** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (ram, 0x100148e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x148c96c` | **MULTIEQUAL** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (ram, 0x100148e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x148c96c` | **MULTIEQUAL** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (ram, 0x100148e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x148c96c` | **MULTIEQUAL** | `(ram, 0x100148ec, 4)` | `(ram, 0x100148ec, 4), (ram, 0x100148ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x148c96d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x148c96d` | **COPY** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4)` | Direct copy/assignment of a value |
| 36 | `0x148c96d` | **COPY** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4)` | Direct copy/assignment of a value |
| 37 | `0x148c96d` | **COPY** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4)` | Direct copy/assignment of a value |
| 38 | `0x148c96d` | **COPY** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4)` | Direct copy/assignment of a value |
| 39 | `0x148c96d` | **COPY** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4)` | Direct copy/assignment of a value |
| 40 | `0x148c96d` | **COPY** | `(ram, 0x100148ec, 4)` | `(ram, 0x100148ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |