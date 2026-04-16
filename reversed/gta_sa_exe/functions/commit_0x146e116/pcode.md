# P-code Listing: `__commit`

> **Function:** `__commit` | **Entry:** `0x146e116` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__get_osfhandle` | `0x146e88e` | — | [method.md](../get_osfhandle_0x146e88e/method.md) | No |
| `?` | `(const, 0xdf00858c, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef intptr_t int | typedef intptr_t int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146e11a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000044, 4), (ram, 0x427c44, 4)` | Unsigned integer less-than (<) |
| 1 | `0x146e11a` | **CAST** | `(unique, 0x10000044, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x146e120` | **CBRANCH** | `` | `(ram, 0x146e15f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 3 | `0x146e120` | **COPY** | `(unique, 0x10000034, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x146e124` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x146e127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x146e127` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x146e127` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x146e130` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x146e133` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x146e133` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 11 | `0x146e133` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 12 | `0x146e133` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 13 | `0x146e133` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x146e133` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x146e133` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x146e138` | **CBRANCH** | `` | `(ram, 0x146e15f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x146e13b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e88e, 8), (stack, 0x4, 4)` | Direct function call |
| 18 | `0x146e13b` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x146e13b` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x146e13b` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x146e142` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xdf00858c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x146e142` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x146e142` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x146e142` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x146e148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x146e14a` | **CBRANCH** | `` | `(ram, 0x146e154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x146e14c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x146e14c` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146e14c` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146e14c` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x146e152` | **BRANCH** | `` | `(ram, 0x146e156, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x146e154` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x146e156` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x146e156` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x146e156` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x146e156` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x146e156` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x146e158` | **CBRANCH** | `` | `(ram, 0x146e16c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x146e158` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x146e15f` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000034, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x146e15f` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x146e15f` | **COPY** | `(ram, 0x4276b4, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x146e16c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x146e16c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 45 | `0x146e16c` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 46 | `0x146e16c` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 47 | `0x146e16c` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 48 | `0x146e16c` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 49 | `0x146e16c` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 50 | `0x146e16c` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 51 | `0x146e16c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x146e16c` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 53 | `0x146e16c` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 54 | `0x146e16c` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 55 | `0x146e16c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |