# P-code Listing: `thunk_FUN_0156c0a0`

> **Function:** `thunk_FUN_0156c0a0` | **Entry:** `0x4080f0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00611bd0` | `0x611bd0` | — | [method.md](../FUN_00611bd0_0x611bd0/method.md) | No |
| `FUN_006119d0` | `0x6119d0` | — | [method.md](../FUN_006119d0_0x6119d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156c0ac` | **CALL** | `` | `(ram, 0x611bd0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x156c0b7` | **CALL** | `` | `(ram, 0x611bd0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x156c0c2` | **CALL** | `` | `(ram, 0x611bd0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x156c0c7` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc0ea28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x156c0cf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x156c0d2` | **CALL** | `` | `(ram, 0x611bd0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x156c0d7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x156c0e0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000005a, 4), (const, 0xc0ec22, 4)` | Signed integer less-than (<) |
| 8 | `0x156c0e0` | **CBRANCH** | `` | `(ram, 0x156c0cf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 9 | `0x156c0e0` | **CAST** | `(unique, 0x1000005a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x156c0e8` | **CALL** | `` | `(ram, 0x611bd0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 11 | `0x156c0ee` | **CALL** | `` | `(ram, 0x6119d0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x156c0f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |