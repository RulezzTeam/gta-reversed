# P-code Listing: `__handle_qnan2`

> **Function:** `__handle_qnan2` | **Entry:** `0x82e6a0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__umatherr` | `0x82e5af` | — | [method.md](../umatherr_0x82e5af/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `__ctrlfp` | `0x82e8a7` | — | [method.md](../ctrlfp_0x82e8a7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82e6a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3ae0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82e6af` | **FLOAT_ADD** | `(unique, 0x10000027, 8)` | `(stack, 0x8, 8), (stack, 0x10, 8)` | Floating-point addition |
| | | | | | |
| 2 | `0x82e6b5` | **CBRANCH** | `` | `(ram, 0x82e6e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x82e6d6` | **CALL** | `(unique, 0x10000080, 10)` | `(ram, 0x82e5af, 8), (const, 0x1, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 4 | `0x82e6d6` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x82e6d6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000080, 10)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x82e6df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 7 | `0x82e6df` | **COPY** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x82e6e0` | **CALL** | `(unique, 0x1000007c, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 9 | `0x82e6e0` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x82e6e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x82e6ed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x21, 4)` | Store value to memory address |
| 12 | `0x82e6ed` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x82e6f3` | **CALL** | `` | `(ram, 0x82e8a7, 8)` | Direct function call |
| 14 | `0x82e6f3` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x82e6f8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000027, 8)` | P-code operation |
| | | | | | |
| 16 | `0x82e6fe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 17 | `0x82e6fe` | **COPY** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ADD** | Floating-point addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |