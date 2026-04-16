# P-code Listing: `FUN_012a5940`

> **Function:** `FUN_012a5940` | **Entry:** `0x12a5940` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a5610` | `0x12a5610` | — | [method.md](../FUN_012a5610_0x12a5610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a5946` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a594d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12a5954` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12a595b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x12a595b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x12a595b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x12a5967` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 7 | `0x12a596b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5610, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 8 | `0x12a596b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x12a5976` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x12a597a` | **CBRANCH** | `` | `(ram, 0x12a5981, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x12a5984` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 12 | `0x12a598a` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (stack, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 13 | `0x12a598a` | **CBRANCH** | `` | `(ram, 0x12a598e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x12a5991` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 15 | `0x12a5991` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x12a5994` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x12a599b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x12a599d` | **CBRANCH** | `` | `(ram, 0x12a59a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x12a59a2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x12a59a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x12a59ab` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 22 | `0x12a59b1` | **BRANCH** | `` | `(ram, 0x12a595b, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x12a59b6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x12a59b9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |