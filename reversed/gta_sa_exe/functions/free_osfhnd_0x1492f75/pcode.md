# P-code Listing: `__free_osfhnd`

> **Function:** `__free_osfhnd` | **Entry:** `0x1492f75` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110c0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492f79` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000049, 4), (ram, 0x10015e20, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1492f79` | **CAST** | `(unique, 0x10000049, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1492f81` | **CBRANCH** | `` | `(ram, 0x1492fd8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1492f85` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x1492f8a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x1492f8a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000041, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x1492f8a` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1492f91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4)` | Load value from memory address |
| 8 | `0x1492f91` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1492f93` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x1492f96` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x1492f99` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 12 | `0x1492f99` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1492f9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000055, 4)` | Load value from memory address |
| 14 | `0x1492f9b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x1492f9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x1492f9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x1492f9b` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1492f9f` | **CBRANCH** | `` | `(ram, 0x1492fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1492fa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 20 | `0x1492fa1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x1492fa4` | **CBRANCH** | `` | `(ram, 0x1492fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1492fa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1001497c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1492fad` | **CBRANCH** | `` | `(ram, 0x1492fce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1492fb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x1492fb3` | **CBRANCH** | `` | `(ram, 0x1492fc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1492fb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1492fb6` | **CBRANCH** | `` | `(ram, 0x1492fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1492fb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x1492fb9` | **CBRANCH** | `` | `(ram, 0x1492fce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1492fbc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1492fbe` | **BRANCH** | `` | `(ram, 0x1492fc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x1492fc1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1492fc3` | **BRANCH** | `` | `(ram, 0x1492fc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x1492fc6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x1492fc8` | **CALLIND** | `` | `(ram, 0x100110c0, 4), (stack, 0xfffffffffffffff0, 4), (co...` | Indirect (virtual/computed) function call |
| 36 | `0x1492fc8` | **INDIRECT** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1492fc8` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1492fc8` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1492fc8` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1492fc8` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1492fc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x1492fce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000059, 4)` | Load value from memory address |
| 43 | `0x1492fce` | **MULTIEQUAL** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4), (ram, 0x100110c0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1492fce` | **MULTIEQUAL** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (ram, 0x1001497c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1492fce` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1492fce` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1492fce` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1492fce` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x1492fd0` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 50 | `0x1492fd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 51 | `0x1492fd0` | **INDIRECT** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1492fd0` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1492fd0` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1492fd0` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1492fd0` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1492fd0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x1492fec` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 58 | `0x1492fec` | **COPY** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4)` | Direct copy/assignment of a value |
| 59 | `0x1492fec` | **COPY** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4)` | Direct copy/assignment of a value |
| 60 | `0x1492fec` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 61 | `0x1492fec` | **COPY** | `(ram, 0x10014990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x1492fec` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 63 | `0x1492fec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x1492fee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x1492fee` | **COPY** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4)` | Direct copy/assignment of a value |
| 66 | `0x1492fee` | **COPY** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4)` | Direct copy/assignment of a value |
| 67 | `0x1492fee` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 68 | `0x1492fee` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 69 | `0x1492fee` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 70 | `0x1492fee` | **COPY** | `(ram, 0x100110c0, 4)` | `(ram, 0x100110c0, 4)` | Direct copy/assignment of a value |
| 71 | `0x1492fee` | **COPY** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4)` | Direct copy/assignment of a value |
| 72 | `0x1492fee` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 73 | `0x1492fee` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 74 | `0x1492fee` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 75 | `0x1492fee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |