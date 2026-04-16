# P-code Listing: `FUN_0055cfc0`

> **Function:** `FUN_0055cfc0` | **Entry:** `0x55cfc0` | **Total ops:** 34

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55cfc6` | **INT2FLOAT** | `(unique, 0x10000059, 4)` | `(ram, 0xb79508, 4)` | P-code operation |
| | | | | | |
| 1 | `0x55cfcc` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb79508, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x55cfce` | **CBRANCH** | `` | `(ram, 0x55cfd6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x55cfd0` | **FLOAT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000059, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x55cfd6` | **MULTIEQUAL** | `(unique, 0x10000051, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x55cfde` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb78ff4, 4), (unique, 0x10000051, 4)` | Floating-point less-than |
| | | | | | |
| 6 | `0x55cfe1` | **CBRANCH** | `` | `(ram, 0x55d023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x55cff1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43c80000, 4), (ram, 0xb793e0, 4)` | Floating-point less-than |
| | | | | | |
| 8 | `0x55cff4` | **CBRANCH** | `` | `(ram, 0x55d017, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x55cfff` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x18, 4), (ram, 0xb78f74, 4)` | Direct function call |
| 10 | `0x55cfff` | **INDIRECT** | `(ram, 0xb78f74, 4)` | `(ram, 0xb78f74, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x55cfff` | **INDIRECT** | `(ram, 0xb78ff4, 4)` | `(ram, 0xb78ff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x55cfff` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x55cfff` | **INDIRECT** | `(ram, 0xb79508, 4)` | `(ram, 0xb79508, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x55d00f` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x0, 4), (const, 0x18, 4), (r...` | Direct function call |
| 15 | `0x55d00f` | **INDIRECT** | `(ram, 0xb78f74, 4)` | `(ram, 0xb78f74, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x55d00f` | **INDIRECT** | `(ram, 0xb78ff4, 4)` | `(ram, 0xb78ff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55d00f` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55d00f` | **INDIRECT** | `(ram, 0xb79508, 4)` | `(ram, 0xb79508, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x55d017` | **COPY** | `(ram, 0xb79508, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x55d017` | **MULTIEQUAL** | `(ram, 0xb78f74, 4)` | `(ram, 0xb78f74, 4), (ram, 0xb78f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x55d017` | **MULTIEQUAL** | `(ram, 0xb78ff4, 4)` | `(ram, 0xb78ff4, 4), (ram, 0xb78ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x55d017` | **MULTIEQUAL** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (ram, 0xb793e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x55d022` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x55d022` | **COPY** | `(ram, 0xb78f74, 4)` | `(ram, 0xb78f74, 4)` | Direct copy/assignment of a value |
| 25 | `0x55d022` | **COPY** | `(ram, 0xb78ff4, 4)` | `(ram, 0xb78ff4, 4)` | Direct copy/assignment of a value |
| 26 | `0x55d022` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| 27 | `0x55d022` | **COPY** | `(ram, 0xb79508, 4)` | `(ram, 0xb79508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x55d023` | **INT_ADD** | `(ram, 0xb79508, 4)` | `(ram, 0xb79508, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x55d02a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x55d02a` | **COPY** | `(ram, 0xb78f74, 4)` | `(ram, 0xb78f74, 4)` | Direct copy/assignment of a value |
| 31 | `0x55d02a` | **COPY** | `(ram, 0xb78ff4, 4)` | `(ram, 0xb78ff4, 4)` | Direct copy/assignment of a value |
| 32 | `0x55d02a` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| 33 | `0x55d02a` | **COPY** | `(ram, 0xb79508, 4)` | `(ram, 0xb79508, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |