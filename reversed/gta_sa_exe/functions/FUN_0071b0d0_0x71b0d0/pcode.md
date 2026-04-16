# P-code Listing: `FUN_0071b0d0`

> **Function:** `FUN_0071b0d0` | **Entry:** `0x71b0d0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0071aa10` | `0x71aa10` | — | [method.md](../FUN_0071aa10_0x71aa10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b0d1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc71bf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x71b0d6` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000016, 4), (const, 0x6d, 4)` | Integer addition |
| 2 | `0x71b0d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x71b0d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x71b0d6` | **CAST** | `(unique, 0x10000016, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5 | `0x71b0d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x71b0d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x71b0db` | **CBRANCH** | `` | `(ram, 0x71b0e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x71b0df` | **CALL** | `` | `(ram, 0x71aa10, 8)` | Direct function call |
| | | | | | |
| 9 | `0x71b0e4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x71b0ed` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000001e, 4), (const, 0xc72fa8, 4)` | Signed integer less-than (<) |
| 11 | `0x71b0ed` | **CBRANCH** | `` | `(ram, 0x71b0d6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71b0ed` | **CAST** | `(unique, 0x1000001e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x71b0f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |