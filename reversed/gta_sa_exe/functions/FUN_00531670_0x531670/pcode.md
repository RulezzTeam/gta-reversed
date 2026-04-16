# P-code Listing: `FUN_00531670`

> **Function:** `FUN_00531670` | **Entry:** `0x531670` | **Total ops:** 56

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
| 0 | `0x531682` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x53168d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x531693` | **BRANCH** | `` | `(ram, 0x53169b, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x531699` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x53169b` | **CBRANCH** | `` | `(ram, 0x53170f, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 5 | `0x53169b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x53169b` | **BOOL_NEGATE** | `(unique, 0x10000093, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7 | `0x53169d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xcd0, 4)` | Integer addition |
| 8 | `0x53169d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x53169d` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 10 | `0x53169d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x53169d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 12 | `0x53169d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5316a4` | **CBRANCH** | `` | `(ram, 0x5316b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5316ab` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0xb, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 15 | `0x5316b0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1130, 4)` | Integer addition |
| 16 | `0x5316b0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0x5316b0` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 18 | `0x5316b0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 19 | `0x5316b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 20 | `0x5316b0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5316b7` | **CBRANCH** | `` | `(ram, 0x5316c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5316be` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x2e, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 23 | `0x5316c3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1250, 4)` | Integer addition |
| 24 | `0x5316c3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 25 | `0x5316c3` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 26 | `0x5316c3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 27 | `0x5316c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 28 | `0x5316c3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5316ca` | **CBRANCH** | `` | `(ram, 0x5316d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5316d1` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x37, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 31 | `0x5316d6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1230, 4)` | Integer addition |
| 32 | `0x5316d6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 33 | `0x5316d6` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 34 | `0x5316d6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 35 | `0x5316d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 36 | `0x5316d6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5316dd` | **CBRANCH** | `` | `(ram, 0x5316e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5316e4` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x36, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 39 | `0x5316e9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1270, 4)` | Integer addition |
| 40 | `0x5316e9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 41 | `0x5316e9` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 42 | `0x5316e9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 43 | `0x5316e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 44 | `0x5316e9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5316f0` | **CBRANCH** | `` | `(ram, 0x5316fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5316f7` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x38, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 47 | `0x5316fc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1290, 4)` | Integer addition |
| 48 | `0x5316fc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 49 | `0x5316fc` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 50 | `0x5316fc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 51 | `0x5316fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 52 | `0x5316fc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x531703` | **CBRANCH** | `` | `(ram, 0x53170f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x53170a` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x39, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 55 | `0x531712` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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