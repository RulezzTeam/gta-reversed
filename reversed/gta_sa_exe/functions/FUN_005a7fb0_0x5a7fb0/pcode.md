# P-code Listing: `FUN_005a7fb0`

> **Function:** `FUN_005a7fb0` | **Entry:** `0x5a7fb0` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a7fb3` | **CALL** | `(unique, 0x1000006a, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 1 | `0x5a7fb3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000006a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5a7fb8` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x43fa0000, 4)` | P-code operation |
| | | | | | |
| 3 | `0x5a7fc3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 4 | `0x5a7fc6` | **CBRANCH** | `` | `(ram, 0x5a7fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5a7fca` | **CALL** | `(unique, 0x10000074, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 6 | `0x5a7fca` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000074, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5a7fcf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 8 | `0x5a7fd5` | **CALL** | `(unique, 0x1000007e, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 9 | `0x5a7fd5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000007e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5a7fda` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 11 | `0x5a7fe3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 12 | `0x5a7fe6` | **CBRANCH** | `` | `(ram, 0x5a7fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5a7fe8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5a7fee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x5a7ff1` | **CALL** | `(unique, 0x10000088, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 16 | `0x5a7ff1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000088, 10)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5a7ff6` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x43fa0000, 4)` | P-code operation |
| | | | | | |
| 18 | `0x5a8001` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 19 | `0x5a8004` | **COPY** | `(register, 0x0, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5a8009` | **CBRANCH** | `` | `(ram, 0x5a8010, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5a800b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5a8010` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x5a8011` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |