# P-code Listing: `FUN_005827d0`

> **Function:** `FUN_005827d0` | **Entry:** `0x5827d0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_00727270` | `0x727270` | — | [method.md](../FUN_00727270_0x727270/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5827d2` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5827dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000041, 4)` | Direct function call |
| 2 | `0x5827dc` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x86696c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5827e2` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5827ef` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d0720, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5827f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 6 | `0x5827f4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5827f9` | **CALL** | `` | `(ram, 0x727270, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 8 | `0x5827fe` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x58280a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000049, 4), (const, 0x8d0920, 4)` | Signed integer less-than (<) |
| 10 | `0x58280a` | **CBRANCH** | `` | `(ram, 0x5827f4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x58280a` | **CAST** | `(unique, 0x10000049, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x58280e` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 13 | `0x58280e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |