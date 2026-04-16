# P-code Listing: `FUN_01157740`

> **Function:** `FUN_01157740` | **Entry:** `0x1157740` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01158c50` | `0x1158c50` | — | [method.md](../FUN_01158c50_0x1158c50/method.md) | No |
| `FUN_01156de0` | `0x1156de0` | — | [method.md](../FUN_01156de0_0x1156de0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1157745` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x115774a, 4)` | Direct copy/assignment of a value |
| 1 | `0x1157745` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffe0c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x115774a` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x115774a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x115774a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 5 | `0x115774a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x115774e` | **CBRANCH** | `` | `(ram, 0x1157765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1157756` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158c50, 8)` | Direct function call |
| 8 | `0x1157756` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1157764` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x115776a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156de0, 8)` | Direct function call |
| 11 | `0x115776a` | **INDIRECT** | `(stack, 0xffffffffffffe0c0, 1)` | `(stack, 0xffffffffffffe0c0, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x115776a` | **INDIRECT** | `(stack, 0xffffffffffffe0c1, 1)` | `(stack, 0xffffffffffffe0c1, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115776a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x115776f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x1157772` | **CBRANCH** | `` | `(ram, 0x11577c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x115777e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000042, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x115777e` | **PIECE** | `(unique, 0x10000042, 2)` | `(stack, 0xffffffffffffe0c0, 1), (stack, 0xffffffffffffe0c...` | Concatenate two values into a larger one |
| | | | | | |
| 18 | `0x1157780` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x1157783` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 20 | `0x1157784` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x1157787` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 22 | `0x1157789` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000059, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x1157789` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x115778c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1157790` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 26 | `0x1157790` | **CBRANCH** | `` | `(ram, 0x11577c7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1157792` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000044, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x1157797` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x1157797` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x1157797` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xaa, 1)` | Integer equality comparison (==) |
| 31 | `0x1157797` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1157797` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1157797` | **MULTIEQUAL** | `(unique, 0x10000044, 4)` | `(unique, 0x10000051, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x115779b` | **CBRANCH** | `` | `(ram, 0x11577c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x115779d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x11577a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x11577a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x11577a7` | **PIECE** | `(unique, 0x10000033, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 39 | `0x11577a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x11577a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x11577b0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000035, 3)` | Zero-extend integer to a larger bit-width |
| 42 | `0x11577b0` | **PIECE** | `(unique, 0x10000035, 3)` | `(unique, 0x10000033, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 43 | `0x11577b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x11577b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x11577b2` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x1000005d, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x11577b2` | **CAST** | `(unique, 0x1000005d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x11577b6` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 48 | `0x11577b9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xfffffe3e, 4)` | Integer addition |
| 49 | `0x11577b9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 50 | `0x11577c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x11577c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 52 | `0x11577c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x11577c4` | **CBRANCH** | `` | `(ram, 0x1157797, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x11577c4` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x11577c9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x11577cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |