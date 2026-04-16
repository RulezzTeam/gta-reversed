# P-code Listing: `FUN_01485d0c`

> **Function:** `FUN_01485d0c` | **Entry:** `0x1485d0c` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011068, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1485d10` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1485d17` | **BRANCH** | `` | `(ram, 0x1485d22, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x1485d1c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x1485d22` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xd, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| 4 | `0x1485d22` | **MULTIEQUAL** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (ram, 0x10011068, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1485d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1485d26` | **CBRANCH** | `` | `(ram, 0x1485d4f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1485d2b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 8 | `0x1485d2b` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x6d00, 4), (const, 0x10011480, 4)` | Integer addition |
| 9 | `0x1485d2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x1485d2b` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1485d37` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011068, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x1485d37` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1485d3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1485d3f` | **CBRANCH** | `` | `(ram, 0x1485d4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1485d44` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 16 | `0x1485d44` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x6d00, 4), (const, 0x10011484, 4)` | Integer addition |
| 17 | `0x1485d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x1485d44` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1485d51` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x1485d51` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 21 | `0x1485d51` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1485d54` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x1485d54` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 24 | `0x1485d54` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 25 | `0x1485d54` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |