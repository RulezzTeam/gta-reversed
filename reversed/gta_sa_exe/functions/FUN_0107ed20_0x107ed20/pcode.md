# P-code Listing: `FUN_0107ed20`

> **Function:** `FUN_0107ed20` | **Entry:** `0x107ed20` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `?` | `(ram, 0x155761e, 4)` | — | — | Yes |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_0116b390` | `0x116b390` | — | [method.md](../FUN_0116b390_0x116b390/method.md) | No |
| `_free` | `0x115be08` | — | [method.md](../free_0x115be08/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107ed29` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x107ed31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0xc, 4)` | Direct function call |
| 2 | `0x107ed31` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x107ed39` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 4 | `0x107ed43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (register, 0x0, 4)` | Direct function call |
| 5 | `0x107ed43` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x107ed54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x107ed58` | **CBRANCH** | `` | `(ram, 0x107edeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x107ed5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x107ed62` | **CBRANCH** | `` | `(ram, 0x107ed89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x107ed6a` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x10010, 4)` | Integer addition |
| 11 | `0x107ed6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x107ed6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x107ed70` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x107ed70` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x107ed75` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0x10010, 4)` | Integer addition |
| 16 | `0x107ed75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x107ed75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x107ed7b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x107ed81` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4), (const, 0x10010, 4)` | Integer addition |
| 20 | `0x107ed81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 21 | `0x107ed81` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x107ed81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x107ed87` | **BRANCH** | `` | `(ram, 0x107ed92, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x107ed8c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x107ed8c` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x107ed92` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155761e, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x107ed92` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x107ed92` | **MULTIEQUAL** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (ram, 0x155761e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x107ed9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x107ed9b` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x107ed9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x107eda4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 33 | `0x107eda4` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x107eda4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x107edad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 36 | `0x107edad` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x107edad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x107edb7` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x107edbb` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| 40 | `0x107edbb` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x107edd1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x116b390, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 42 | `0x107edd1` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x107ede3` | **CALL** | `` | `(ram, 0x115be08, 8), (register, 0x0, 4)` | Direct function call |
| 44 | `0x107ede3` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x107edeb` | **MULTIEQUAL** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (ram, 0x155761e, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x107edeb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x107edeb` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x107edf1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 49 | `0x107edf1` | **COPY** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |