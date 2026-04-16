# P-code Listing: `__msize`

> **Function:** `__msize` | **Entry:** `0x828c4a` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `___sbh_find_block` | `0x82c59e` | — | [method.md](../sbh_find_block_0x82c59e/method.md) | No |
| `FUN_00828cb7` | `0x828cb7` | — | [method.md](../FUN_00828cb7_0x828cb7/method.md) | No |
| `?` | `0x8581d8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef SIZE_T ULONG_PTR | typedef SIZE_T ULONG_PTR | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x828c56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c2f8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x828c5d` | **CBRANCH** | `` | `(ram, 0x828c99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x828c61` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0x4, 4)` | Direct function call |
| 3 | `0x828c61` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x828c61` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x828c6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c59e, 8), (stack, 0x4, 4)` | Direct function call |
| 6 | `0x828c6f` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x828c6f` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x828c78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x828c7a` | **CBRANCH** | `` | `(ram, 0x828c87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x828c7c` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 11 | `0x828c7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x828c7c` | **CAST** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x828c7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x828c7f` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer subtraction |
| | | | | | |
| 15 | `0x828c85` | **BRANCH** | `` | `(ram, 0x828c8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x828c8a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x828c8e` | **CALL** | `` | `(ram, 0x828cb7, 8)` | Direct function call |
| 18 | `0x828c8e` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x828c8e` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x828c93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x828c97` | **CBRANCH** | `` | `(ram, 0x828cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x828c99` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x828c99` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x828ca4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581d8, 8), (ram, 0xc9c2f4, 4), (const, 0x0, 4), ...` | Direct function call |
| 25 | `0x828ca4` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x828ca4` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x828cac` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x828cac` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 29 | `0x828cac` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 30 | `0x828cac` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x828cb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x828cb3` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 33 | `0x828cb3` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 34 | `0x828cb3` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 35 | `0x828cb3` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 36 | `0x828cb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |