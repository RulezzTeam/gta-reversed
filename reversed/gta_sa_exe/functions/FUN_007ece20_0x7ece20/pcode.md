# P-code Listing: `FUN_007ece20`

> **Function:** `FUN_007ece20` | **Entry:** `0x7ece20` | **Total ops:** 81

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
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ece29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7ece35` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x7ece3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7ece3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7ece46` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(ram, 0xc97b24, 4), (const, 0xcc, 4)` | Integer addition |
| 5 | `0x7ece46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7ece46` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x7ece46` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7ece46` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7ece46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7ece51` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7ece56` | **BRANCH** | `` | `(ram, 0x7ece8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x7ece58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7ece58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7ece5b` | **COPY** | `(register, 0x1c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7ece60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x7ece62` | **CBRANCH** | `` | `(ram, 0x7ece8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7ece68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7ece6a` | **CBRANCH** | `` | `(ram, 0x7ece8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7ece6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7ece6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7ece6f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x7ece6f` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7ece6f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7ece71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7ece71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7ece74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 27 | `0x7ece74` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7ece74` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7ece74` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7ece77` | **BRANCH** | `` | `(ram, 0x7ece8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x7ece79` | **LOAD** | `(unique, 0x1000008e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7ece79` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7ece79` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7ece7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x7ece7e` | **CBRANCH** | `` | `(ram, 0x7ece89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7ece80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7ece80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x7ece84` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x7ece84` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7ece84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7ece89` | **MULTIEQUAL** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc9792c, 4), (ram, 0xc9792c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7ece89` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7ece89` | **COPY** | `(register, 0x1c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7ece8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7ece8e` | **MULTIEQUAL** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc9792c, 4), (ram, 0xc9792c, 4...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7ece8e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7ece8e` | **MULTIEQUAL** | `(register, 0x1c, 1)` | `(register, 0x1c, 1), (register, 0x1c, 1), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7ece8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7ece91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x7ece93` | **CBRANCH** | `` | `(ram, 0x7eceae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7ecea1` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 52 | `0x7ecea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 53 | `0x7ecea1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7ecea5` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 55 | `0x7ecea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x7ecea5` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x7ecea5` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7ecea5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7ecea5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7eceae` | **MULTIEQUAL** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (ram, 0xc9792c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7eceae` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7eceae` | **COPY** | `(register, 0x0, 1)` | `(register, 0x1c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7eceb5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 64 | `0x7eceb5` | **COPY** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4)` | Direct copy/assignment of a value |
| 65 | `0x7eceb5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7eceb8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7ecec0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0xe, 4)` | Direct function call |
| 68 | `0x7ecec0` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7ecec0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7ecec0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x7ecec9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x7ecece` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 73 | `0x7ecece` | **INDIRECT** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7ecece` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7ecece` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7ecece` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x7eced6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7ecedd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 79 | `0x7ecedd` | **COPY** | `(ram, 0xc9792c, 4)` | `(ram, 0xc9792c, 4)` | Direct copy/assignment of a value |
| 80 | `0x7ecedd` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |