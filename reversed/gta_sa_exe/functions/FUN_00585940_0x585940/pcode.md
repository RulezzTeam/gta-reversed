# P-code Listing: `FUN_00585940`

> **Function:** `FUN_00585940` | **Entry:** `0x585940` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00727240` | `0x727240` | — | [method.md](../FUN_00727240_0x727240/method.md) | No |
| `FUN_00584bf0` | `0x584bf0` | — | [method.md](../FUN_00584bf0_0x584bf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585941` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbaa250, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x585946` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x585948` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| | | | | | |
| 3 | `0x58594d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x585956` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000016, 4), (const, 0xbaa350, 4)` | Signed integer less-than (<) |
| 5 | `0x585956` | **CBRANCH** | `` | `(ram, 0x585946, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 6 | `0x585956` | **CAST** | `(unique, 0x10000016, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x585959` | **CALL** | `` | `(ram, 0x584bf0, 8)` | Direct function call |
| 8 | `0x585959` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |