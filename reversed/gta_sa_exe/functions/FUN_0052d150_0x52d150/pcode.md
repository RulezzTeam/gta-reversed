# P-code Listing: `FUN_0052d150`

> **Function:** `FUN_0052d150` | **Entry:** `0x52d150` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052cde0` | `0x52cde0` | — | [method.md](../FUN_0052cde0_0x52cde0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52d15d` | **COPY** | `(ram, 0xb70158, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x52d166` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x52d168` | **COPY** | `(ram, 0xb70153, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x52d16e` | **COPY** | `(ram, 0xb70152, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x52d174` | **CBRANCH** | `` | `(ram, 0x52d181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x52d176` | **COPY** | `(ram, 0xb7014e, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x52d17b` | **INT_ADD** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 7 | `0x52d181` | **COPY** | `(ram, 0xb70150, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8 | `0x52d181` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x52d181` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x52d18a` | **CALL** | `` | `(ram, 0x52cde0, 8)` | Direct function call |
| 11 | `0x52d18a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x52d18a` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x52d18a` | **COPY** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1)` | Direct copy/assignment of a value |
| 14 | `0x52d18a` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x52d18a` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 16 | `0x52d18a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x52d18a` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 18 | `0x52d18a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x52d18a` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 20 | `0x52d18a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x52d18a` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 22 | `0x52d18a` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x52d18a` | **COPY** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4)` | Direct copy/assignment of a value |
| 24 | `0x52d18a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x52d18a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |