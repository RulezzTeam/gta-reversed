# P-code Listing: `FUN_00704630`

> **Function:** `FUN_00704630` | **Entry:** `0x704630` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007043d0` | `0x7043d0` | — | [method.md](../FUN_007043d0_0x7043d0/method.md) | No |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704630` | **CALL** | `` | `(ram, 0x7043d0, 8)` | Direct function call |
| 1 | `0x704630` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x704646` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (const, 0x100, 4), (const, 0x100, 4),...` | Direct function call |
| 3 | `0x704646` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x70464e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x704655` | **CBRANCH** | `` | `(ram, 0x704696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x70465e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 7 | `0x70465e` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(register, 0x0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x704666` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 9 | `0x704666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x70466e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x10000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x704670` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 12 | `0x704670` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x704670` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x704670` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x704670` | **MULTIEQUAL** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (ram, 0xc402b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x704675` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x704675` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 18 | `0x704675` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x704675` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x704678` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| 21 | `0x704678` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x70467a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x70467a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 24 | `0x70467a` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x70467d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x70467d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 27 | `0x70467d` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x704680` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x704683` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 30 | `0x704683` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x704684` | **CBRANCH** | `` | `(ram, 0x704670, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x70468c` | **CALL** | `` | `(ram, 0x7faec0, 8), (ram, 0xc402b0, 4)` | Direct function call |
| 33 | `0x70468c` | **INDIRECT** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x704696` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x704696` | **COPY** | `(ram, 0xc402b0, 4)` | `(ram, 0xc402b0, 4)` | Direct copy/assignment of a value |
| 36 | `0x704696` | **MULTIEQUAL** | `(ram, 0xc402b0, 4)` | `(register, 0x0, 4), (ram, 0xc402b0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |