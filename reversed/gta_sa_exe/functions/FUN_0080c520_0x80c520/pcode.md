# P-code Listing: `FUN_0080c520`

> **Function:** `FUN_0080c520` | **Entry:** `0x80c520` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080c5a0` | `0x80c5a0` | — | [method.md](../FUN_0080c5a0_0x80c5a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00801b80` | `0x801b80` | — | [method.md](../FUN_00801b80_0x801b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80c526` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(stack, 0x4, 4), (const, 0x4000, 4)` | Integer addition |
| 1 | `0x80c526` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x80c526` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80c52c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x80c532` | **CBRANCH** | `` | `(ram, 0x80c579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x80c53d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8e26e0, 4)` | Signed integer less-than (<) |
| 6 | `0x80c53d` | **CBRANCH** | `` | `(ram, 0x80c561, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x80c540` | **INT_ADD** | `(register, 0x14, 4)` | `(ram, 0x8e26e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 8 | `0x80c541` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x80c541` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x80c544` | **COPY** | `(register, 0xc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x80c549` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x80c549` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x80c549` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x80c549` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x80c549` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x80c54e` | **CALL** | `` | `(ram, 0x80c5a0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 17 | `0x80c54e` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x80c54e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x80c556` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x80c559` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x80c559` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x80c55a` | **CBRANCH** | `` | `(ram, 0x80c549, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x80c561` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0x4, 4), (const, 0x4004, 4)` | Integer addition |
| 24 | `0x80c561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x80c561` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x80c561` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x80c561` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x80c56f` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 29 | `0x80c56f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x80c56f` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 31 | `0x80c56f` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x80c56f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x80c56f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x80c579` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x80c579` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x80c57f` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4), (const, 0x4000, 4)` | Integer addition |
| 37 | `0x80c57f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x80c57f` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x80c57f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x80c57f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x80c58f` | **CALL** | `` | `(ram, 0x801b80, 8)` | Direct function call |
| 42 | `0x80c58f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x80c58f` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x80c58f` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| 45 | `0x80c58f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x80c58f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |