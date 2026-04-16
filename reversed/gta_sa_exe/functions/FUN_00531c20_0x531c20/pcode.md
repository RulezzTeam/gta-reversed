# P-code Listing: `FUN_00531c20`

> **Function:** `FUN_00531c20` | **Entry:** `0x531c20` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052fd70` | `0x52fd70` | — | [method.md](../FUN_0052fd70_0x52fd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531c2e` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x531c39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x531c3f` | **BRANCH** | `` | `(ram, 0x531c47, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x531c45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x531c47` | **CBRANCH** | `` | `(ram, 0x531c6f, 1), (unique, 0x1000003f, 1)` | Conditional branch based on boolean condition |
| 5 | `0x531c47` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x531c47` | **BOOL_NEGATE** | `(unique, 0x1000003f, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7 | `0x531c49` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc70, 4)` | Integer addition |
| 8 | `0x531c49` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x531c49` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 10 | `0x531c49` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x531c49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 12 | `0x531c49` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x531c50` | **CBRANCH** | `` | `(ram, 0x531c5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x531c57` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x8, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 15 | `0x531c5c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc90, 4)` | Integer addition |
| 16 | `0x531c5c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0x531c5c` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 18 | `0x531c5c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 19 | `0x531c5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 20 | `0x531c5c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x531c63` | **CBRANCH** | `` | `(ram, 0x531c6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x531c6a` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x9, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 23 | `0x531c72` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |