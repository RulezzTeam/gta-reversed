# P-code Listing: `FUN_0053cbe0`

> **Function:** `FUN_0053cbe0` | **Entry:** `0x53cbe0` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53cbe0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 1 | `0x53cbe4` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 2 | `0x53cbe4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x53cbe8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 4 | `0x53cbec` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 5 | `0x53cbec` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 6 | `0x53cbf0` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 7 | `0x53cbf0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point equality comparison |
| | | | | | |
| 8 | `0x53cbfb` | **CBRANCH** | `` | `(ram, 0x53cc05, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x53cbff` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x38d1b717, 4)` | P-code operation |
| | | | | | |
| 10 | `0x53cc05` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x53cc07` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 12 | `0x53cc0f` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 13 | `0x53cc17` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 14 | `0x53cc1a` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 15 | `0x53cc1c` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 16 | `0x53cc1e` | **CALLOTHER** | `(unique, 0x10000024, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 17 | `0x53cc1e` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000024, 10)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x53cc24` | **CBRANCH** | `` | `(ram, 0x53cc45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x53cc26` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 20 | `0x53cc29` | **CBRANCH** | `` | `(ram, 0x53cc38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x53cc2b` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 22 | `0x53cc2b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x53cc31` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 24 | `0x53cc31` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 25 | `0x53cc37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 26 | `0x53cc38` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 27 | `0x53cc38` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 28 | `0x53cc3e` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 29 | `0x53cc3e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x53cc44` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 31 | `0x53cc45` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 32 | `0x53cc48` | **CBRANCH** | `` | `(ram, 0x53cc57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x53cc4a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 34 | `0x53cc4a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 35 | `0x53cc50` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0xbfc90fdb, 4)` | P-code operation |
| 36 | `0x53cc50` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x53cc56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 38 | `0x53cc57` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 39 | `0x53cc57` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x53cc5d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 41 | `0x53cc5d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x53cc63` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |