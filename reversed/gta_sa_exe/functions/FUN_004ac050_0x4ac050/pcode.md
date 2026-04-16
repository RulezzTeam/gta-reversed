# P-code Listing: `FUN_004ac050`

> **Function:** `FUN_004ac050` | **Entry:** `0x4ac050` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ac054` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1 | `0x4ac05f` | **CBRANCH** | `` | `(ram, 0x4ac068, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4ac061` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 3 | `0x4ac067` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 4 | `0x4ac06c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 5 | `0x4ac077` | **CBRANCH** | `` | `(ram, 0x4ac07e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4ac079` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 7 | `0x4ac07d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 8 | `0x4ac08e` | **CALL** | `(unique, 0x10000028, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 9 | `0x4ac08e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000028, 10)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4ac093` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11 | `0x4ac0a7` | **CALL** | `(unique, 0x10000032, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 12 | `0x4ac0a7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000032, 10)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4ac0ac` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 14 | `0x4ac0ac` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 15 | `0x4ac0b0` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 16 | `0x4ac0b0` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 17 | `0x4ac0b4` | **FLOAT2FLOAT** | `(unique, 0xb9300, 10)` | `(const, 0x3fd34413509f79ff, 8)` | P-code operation |
| | | | | | |
| 18 | `0x4ac0b8` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9300, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x4ac0ba` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 20 | `0x4ac0ba` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x4ac0c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |