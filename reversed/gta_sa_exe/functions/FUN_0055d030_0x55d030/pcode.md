# P-code Listing: `FUN_0055d030`

> **Function:** `FUN_0055d030` | **Entry:** `0x55d030` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d035` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb79510, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 1 | `0x55d039` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x55d03f` | **INT2FLOAT** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 3 | `0x55d048` | **CBRANCH** | `` | `(ram, 0x55d050, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x55d04a` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000046, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x55d050` | **MULTIEQUAL** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x55d058` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb78ff8, 4), (unique, 0x1000003e, 4)` | Floating-point less-than |
| | | | | | |
| 7 | `0x55d05b` | **CBRANCH** | `` | `(ram, 0x55d087, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x55d065` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x18, 4), (ram, 0xb78f3c, 4)` | Direct function call |
| 9 | `0x55d065` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x55d065` | **INDIRECT** | `(ram, 0xb78ff8, 4)` | `(ram, 0xb78ff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x55d065` | **INDIRECT** | `(ram, 0xb79510, 4)` | `(register, 0x0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x55d075` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0x18, 4), (r...` | Direct function call |
| 13 | `0x55d075` | **INDIRECT** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x55d075` | **INDIRECT** | `(ram, 0xb78ff8, 4)` | `(ram, 0xb78ff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x55d075` | **INDIRECT** | `(ram, 0xb79510, 4)` | `(ram, 0xb79510, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x55d07d` | **COPY** | `(ram, 0xb79510, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x55d087` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x55d087` | **COPY** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4)` | Direct copy/assignment of a value |
| 19 | `0x55d087` | **MULTIEQUAL** | `(ram, 0xb78f3c, 4)` | `(ram, 0xb78f3c, 4), (ram, 0xb78f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x55d087` | **COPY** | `(ram, 0xb78ff8, 4)` | `(ram, 0xb78ff8, 4)` | Direct copy/assignment of a value |
| 21 | `0x55d087` | **MULTIEQUAL** | `(ram, 0xb78ff8, 4)` | `(ram, 0xb78ff8, 4), (ram, 0xb78ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x55d087` | **COPY** | `(ram, 0xb79510, 4)` | `(ram, 0xb79510, 4)` | Direct copy/assignment of a value |
| 23 | `0x55d087` | **MULTIEQUAL** | `(ram, 0xb79510, 4)` | `(register, 0x0, 4), (ram, 0xb79510, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |