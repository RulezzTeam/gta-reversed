# P-code Listing: `FUN_01093c70`

> **Function:** `FUN_01093c70` | **Entry:** `0x1093c70` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1093c7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1093c83` | **CBRANCH** | `` | `(ram, 0x1093c8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1093c85` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1093c8a` | **BRANCH** | `` | `(ram, 0x1093d02, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1093c8c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x63, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1093c93` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1093c97` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1093ca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1093cac` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 9 | `0x1093cac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x1093cac` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6800, 4), (unique, 0x660...` | Indirect (virtual/computed) function call |
| 11 | `0x1093cac` | **INDIRECT** | `(stack, 0xfffffffffffffce6, 1)` | `(stack, 0xfffffffffffffce6, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1093cac` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1093cac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1093cac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1093cb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1093cbc` | **CBRANCH** | `` | `(ram, 0x1093cc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1093cca` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 18 | `0x1093cca` | **CBRANCH** | `` | `(ram, 0x1093cfd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1093cd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffce6, 1), (const, 0xaa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x1093cd9` | **CBRANCH** | `` | `(ram, 0x1093ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1093ce4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 22 | `0x1093ce6` | **BRANCH** | `` | `(ram, 0x1093cf9, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x1093cee` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0xffffff6a, 4)` | Integer addition |
| | | | | | |
| 24 | `0x1093cf7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x1093cf9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1093cfb` | **BRANCH** | `` | `(ram, 0x1093d02, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x1093cfd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1093d02` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1093d05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |