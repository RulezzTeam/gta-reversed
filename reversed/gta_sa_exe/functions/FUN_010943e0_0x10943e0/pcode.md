# P-code Listing: `FUN_010943e0`

> **Function:** `FUN_010943e0` | **Entry:** `0x10943e0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``vector_constructor_iterator'` | `0x1094150` | — | [method.md](../`vector_constructor_iterator_0x1094150/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `?` | `(ram, 0x1557842, 4)` | — | — | Yes |
| `FUN_010944f0` | `0x10944f0` | — | [method.md](../FUN_010944f0_0x10944f0/method.md) | No |
| `FUN_010944c0` | `0x10944c0` | — | [method.md](../FUN_010944c0_0x10944c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10943f7` | **CALL** | `` | `(ram, 0x1094150, 8), (register, 0x4, 4), (const, 0x8, 4),...` | Direct function call |
| 1 | `0x10943f7` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x10943f7` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0x10944a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1094407` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x4, 4), (const, 0x0, 4),...` | Direct function call |
| 4 | `0x1094407` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x109440f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1094416` | **CALLIND** | `(VARIABLE, 0x0, 8)` | `(ram, 0x1557842, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x1094416` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1094416` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x1094416` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100000a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x1094416` | **INT_RIGHT** | `(unique, 0x100000a0, 8)` | `(unique, 0x100000b4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x1094416` | **CAST** | `(unique, 0x100000b4, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x109441f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1094426` | **BRANCH** | `` | `(ram, 0x1094431, 1)` | Unconditional jump to target address |
| 14 | `0x1094426` | **COPY** | `(unique, 0x100000ac, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1094428` | **MULTIEQUAL** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (ram, 0x1557842, 4), (ram, 0x1557842...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1094428` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x109442b` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x1094431` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1094431` | **MULTIEQUAL** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (ram, 0x1557842, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1094431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x1094431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x1094435` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 23 | `0x1094435` | **CBRANCH** | `` | `(ram, 0x1094489, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x109443d` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 25 | `0x109443d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 26 | `0x109443d` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x109443f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| 28 | `0x109443f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x1094442` | **CBRANCH** | `` | `(ram, 0x1094487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1094447` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x41, 1)` | Integer addition |
| | | | | | |
| 31 | `0x109444d` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x100000a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x109444d` | **PIECE** | `(register, 0x8, 4)` | `(register, 0x9, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 33 | `0x109444d` | **INT_RIGHT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000bc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x109444d` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1094454` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x10944f0, 8), (register, 0x8, 4)` | Direct function call |
| 36 | `0x1094454` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x109445c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x109445e` | **CBRANCH** | `` | `(ram, 0x1094487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1094467` | **CALL** | `(unique, 0x100000c0, 4)` | `(ram, 0x10944c0, 8), (register, 0x4, 1)` | Direct function call |
| 40 | `0x1094467` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1094467` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x109446c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x109446e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x109446e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x1094477` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 46 | `0x1094477` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 47 | `0x1094477` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 48 | `0x1094477` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1094477` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x1094477` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x109447a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 52 | `0x109447a` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (unique, 0x1000009c, 4)` | Integer addition |
| 53 | `0x109447a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 54 | `0x109447a` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x109447a` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x7200, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x109447a` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 57 | `0x109447a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1094481` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 59 | `0x1094487` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x1094489` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1094490` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x1094490` | **COPY** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |