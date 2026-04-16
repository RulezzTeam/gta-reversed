# P-code Listing: `FUN_0055c660`

> **Function:** `FUN_0055c660` | **Entry:** `0x55c660` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0055c470` | `0x55c470` | — | [method.md](../FUN_0055c470_0x55c470/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c667` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x55c667` | **INDIRECT** | `(ram, 0xb78f18, 4)` | `(ram, 0xb78f18, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x55c667` | **INDIRECT** | `(ram, 0xb78f9c, 4)` | `(ram, 0xb78f9c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x55c667` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x55c66d` | **CALL** | `` | `(ram, 0x55c470, 8), (register, 0x0, 4)` | Direct function call |
| 5 | `0x55c66d` | **INDIRECT** | `(ram, 0xb78f18, 4)` | `(ram, 0xb78f18, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x55c66d` | **INDIRECT** | `(ram, 0xb78f9c, 4)` | `(ram, 0xb78f9c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x55c66d` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x55c672` | **INT2FLOAT** | `(unique, 0x10000065, 4)` | `(ram, 0xb794d8, 4)` | P-code operation |
| | | | | | |
| 9 | `0x55c680` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb794d8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x55c682` | **CBRANCH** | `` | `(ram, 0x55c68a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x55c684` | **FLOAT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x10000065, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x55c68a` | **MULTIEQUAL** | `(unique, 0x10000055, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000051, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x55c690` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(ram, 0xb78f9c, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x55c696` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000059, 4), (unique, 0x10000055, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x55c69d` | **CBRANCH** | `` | `(ram, 0x55c6cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x55c6a8` | **COPY** | `(ram, 0xb794d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x55c6b2` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x16, 4), (ram, 0xb78f18, 4)` | Direct function call |
| 18 | `0x55c6b2` | **INDIRECT** | `(ram, 0xb78f18, 4)` | `(ram, 0xb78f18, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x55c6b2` | **INDIRECT** | `(ram, 0xb78f9c, 4)` | `(ram, 0xb78f9c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x55c6b2` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x55c6c2` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0x16, 4), (r...` | Direct function call |
| 22 | `0x55c6c2` | **INDIRECT** | `(ram, 0xb78f18, 4)` | `(ram, 0xb78f18, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x55c6c2` | **INDIRECT** | `(ram, 0xb78f9c, 4)` | `(ram, 0xb78f9c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x55c6c2` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x55c6cb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x55c6cb` | **COPY** | `(ram, 0xb78f18, 4)` | `(ram, 0xb78f18, 4)` | Direct copy/assignment of a value |
| 27 | `0x55c6cb` | **COPY** | `(ram, 0xb78f9c, 4)` | `(ram, 0xb78f9c, 4)` | Direct copy/assignment of a value |
| 28 | `0x55c6cb` | **COPY** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x55c6de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 30 | `0x55c6de` | **INDIRECT** | `(ram, 0xb78f18, 4)` | `(ram, 0xb78f18, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x55c6de` | **INDIRECT** | `(ram, 0xb78f9c, 4)` | `(ram, 0xb78f9c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x55c6de` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x55c6e3` | **INT_ADD** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 34 | `0x55c6ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x55c6ea` | **COPY** | `(ram, 0xb78f18, 4)` | `(ram, 0xb78f18, 4)` | Direct copy/assignment of a value |
| 36 | `0x55c6ea` | **COPY** | `(ram, 0xb78f9c, 4)` | `(ram, 0xb78f9c, 4)` | Direct copy/assignment of a value |
| 37 | `0x55c6ea` | **COPY** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |