# P-code Listing: `FUN_00500ce0`

> **Function:** `FUN_00500ce0` | **Entry:** `0x500ce0` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `thunk_FUN_00401f7e` | `0x4fad40` | — | [method.md](../thunk_FUN_00401f7e_0x4fad40/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x500cec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x45, 4), (const, 0x28, 4)` | Direct function call |
| 1 | `0x500cec` | **INDIRECT** | `(ram, 0x8cbf84, 4)` | `(ram, 0x8cbf84, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x500cec` | **INDIRECT** | `(ram, 0x8cbf88, 4)` | `(ram, 0x8cbf88, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x500cf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x500cf3` | **CBRANCH** | `` | `(ram, 0x500db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x500cfd` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x500cfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x500cfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x500d00` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 9 | `0x500d00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x500d00` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 11 | `0x500d00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x500d00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x500d07` | **CBRANCH** | `` | `(ram, 0x500d8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x500d0d` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 15 | `0x500d0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x500d0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x500d10` | **FLOAT_DIV** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (ram, 0x8cbf88, 4)` | Floating-point division |
| | | | | | |
| 18 | `0x500d20` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000089, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x500d29` | **CBRANCH** | `` | `(ram, 0x500d46, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x500d37` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000089, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x500d3a` | **CBRANCH** | `` | `(ram, 0x500d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x500d3c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x500d44` | **BRANCH** | `` | `(ram, 0x500d4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x500d46` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x500d4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000089, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x500d53` | **CALL** | `(unique, 0x100000a7, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 27 | `0x500d53` | **INDIRECT** | `(ram, 0x8cbf84, 4)` | `(ram, 0x8cbf84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x500d53` | **INDIRECT** | `(ram, 0x8cbf88, 4)` | `(ram, 0x8cbf88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x500d53` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x500d58` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 31 | `0x500d58` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x500d66` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbf84, 4)` | P-code operation |
| 33 | `0x500d66` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 34 | `0x500d6e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 35 | `0x500d84` | **CALL** | `` | `(ram, 0x4fad40, 8), (const, 0xb, 4), (const, 0x28, 4), (c...` | Direct function call |
| 36 | `0x500d84` | **INDIRECT** | `(ram, 0x8cbf84, 4)` | `(ram, 0x8cbf84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x500d84` | **INDIRECT** | `(ram, 0x8cbf88, 4)` | `(ram, 0x8cbf88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x500d8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x500d8a` | **COPY** | `(ram, 0x8cbf84, 4)` | `(ram, 0x8cbf84, 4)` | Direct copy/assignment of a value |
| 40 | `0x500d8a` | **COPY** | `(ram, 0x8cbf88, 4)` | `(ram, 0x8cbf88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x500d8d` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 42 | `0x500d8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x500d8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x500d93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x500d95` | **CBRANCH** | `` | `(ram, 0x500db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x500d9b` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 47 | `0x500d9b` | **INDIRECT** | `(ram, 0x8cbf84, 4)` | `(ram, 0x8cbf84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x500d9b` | **INDIRECT** | `(ram, 0x8cbf88, 4)` | `(ram, 0x8cbf88, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x500da6` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 50 | `0x500da6` | **INDIRECT** | `(ram, 0x8cbf84, 4)` | `(ram, 0x8cbf84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x500da6` | **INDIRECT** | `(ram, 0x8cbf88, 4)` | `(ram, 0x8cbf88, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x500dab` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 53 | `0x500dab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x500dab` | **INDIRECT** | `(ram, 0x8cbf84, 4)` | `(ram, 0x8cbf84, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x500dab` | **INDIRECT** | `(ram, 0x8cbf88, 4)` | `(ram, 0x8cbf88, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x500dab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x500db5` | **MULTIEQUAL** | `(ram, 0x8cbf84, 4)` | `(ram, 0x8cbf84, 4), (ram, 0x8cbf84, 4), (ram, 0x8cbf84, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x500db5` | **MULTIEQUAL** | `(ram, 0x8cbf88, 4)` | `(ram, 0x8cbf88, 4), (ram, 0x8cbf88, 4), (ram, 0x8cbf88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x500db6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x500db6` | **COPY** | `(ram, 0x8cbf84, 4)` | `(ram, 0x8cbf84, 4)` | Direct copy/assignment of a value |
| 61 | `0x500db6` | **COPY** | `(ram, 0x8cbf88, 4)` | `(ram, 0x8cbf88, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |