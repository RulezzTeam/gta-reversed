# P-code Listing: `FUN_0082a8d7`

> **Function:** `FUN_0082a8d7` | **Entry:** `0x82a8d7` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00824e97` | `0x824e97` | — | [method.md](../FUN_00824e97_0x824e97/method.md) | No |
| `FUN_00833608` | `0x833608` | — | [method.md](../FUN_00833608_0x833608/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| float10 | float10 | — |
| uint | uint | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82a8e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824e97, 8), (stack, 0x4, 8)` | Direct function call |
| 1 | `0x82a8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(const, 0x0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x82a8e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x82a8e9` | **INT_AND** | `(unique, 0x1000002f, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x82a8ed` | **CBRANCH** | `` | `(ram, 0x82a93d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x82a8f7` | **CALL** | `(unique, 0x100000a6, 10)` | `(ram, 0x833608, 8), (stack, 0x4, 8), (stack, 0xffffffffff...` | Direct function call |
| 6 | `0x82a8f7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x82a8fc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 8 | `0x82a904` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (stack, 0x4, 8)` | Floating-point equality comparison |
| | | | | | |
| 9 | `0x82a90c` | **CBRANCH** | `` | `(ram, 0x82a93d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x82a912` | **FLOAT_DIV** | `(unique, 0x1000005f, 8)` | `(stack, 0x4, 8), (const, 0x4000000000000000, 8)` | Floating-point division |
| | | | | | |
| 11 | `0x82a922` | **CALL** | `(unique, 0x100000b0, 10)` | `(ram, 0x833608, 8)` | Direct function call |
| 12 | `0x82a922` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(unique, 0x1000005f, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x82a922` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x82a927` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(stack, 0xfffffffffffffff4, 8)` | P-code operation |
| 15 | `0x82a927` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point equality comparison |
| | | | | | |
| 16 | `0x82a931` | **CBRANCH** | `` | `(ram, 0x82a938, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x82a935` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x82a937` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x82a93a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x82a93c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x82a93d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x82a940` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |