# P-code Listing: `FUN_0082dfb9`

> **Function:** `FUN_0082dfb9` | **Entry:** `0x82dfb9` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__set_exp` | `0x82ded0` | — | [method.md](../set_exp_0x82ded0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int * | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82dfb9` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x82dfb9` | **SUBPIECE** | `(stack, 0xa, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x82dfb9` | **SUBPIECE** | `(stack, 0xb, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x82dfbe` | **PIECE** | `(unique, 0x10000082, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 4 | `0x82dfbe` | **PIECE** | `(unique, 0x10000088, 7)` | `(stack, 0xa, 1), (unique, 0x10000082, 6)` | Concatenate two values into a larger one |
| 5 | `0x82dfbe` | **PIECE** | `(unique, 0x1000007a, 8)` | `(stack, 0xb, 1), (unique, 0x10000088, 7)` | Concatenate two values into a larger one |
| | | | | | |
| 6 | `0x82dfc1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 7 | `0x82dfc1` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x82dfcc` | **CBRANCH** | `` | `(ram, 0x82dfd7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x82dfce` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 10 | `0x82dfd0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x82dfd2` | **BRANCH** | `` | `(ram, 0x82e066, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x82dfd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000130, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x82dfd9` | **INT_RIGHT** | `(unique, 0x10000138, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x82dfd9` | **INT_AND** | `(unique, 0x10000130, 4)` | `(stack, 0x8, 4), (const, 0x7ff00000, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x82dfdf` | **CBRANCH** | `` | `(ram, 0x82e043, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x82dfe1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000134, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x82dfe1` | **INT_AND** | `(unique, 0x10000134, 4)` | `(stack, 0x8, 4), (const, 0xfffff, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x82dfe8` | **CBRANCH** | `` | `(ram, 0x82dfef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x82dfea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x82dfed` | **CBRANCH** | `` | `(ram, 0x82e043, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x82dfef` | **PIECE** | `(unique, 0x10000097, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 22 | `0x82dfef` | **PIECE** | `(unique, 0x1000009d, 7)` | `(stack, 0xa, 1), (unique, 0x10000097, 6)` | Concatenate two values into a larger one |
| 23 | `0x82dfef` | **PIECE** | `(unique, 0x1000008f, 8)` | `(stack, 0xb, 1), (unique, 0x1000009d, 7)` | Concatenate two values into a larger one |
| | | | | | |
| 24 | `0x82dff7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (unique, 0x1000015a, 8)` | Floating-point less-than-or-equal |
| 25 | `0x82dff7` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x82e002` | **CBRANCH** | `` | `(ram, 0x82e009, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x82e006` | **COPY** | `(unique, 0x10000108, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x82e007` | **BRANCH** | `` | `(ram, 0x82e01e, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x82e009` | **COPY** | `(unique, 0x10000107, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x82e00b` | **BRANCH** | `` | `(ram, 0x82e01e, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x82e00d` | **INT_LEFT** | `(unique, 0x17200, 4)` | `(unique, 0x100000d5, 4), (const, 0x1, 4)` | Left bit shift |
| 32 | `0x82e00d` | **PIECE** | `(unique, 0x100000d9, 3)` | `(stack, 0xa, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 33 | `0x82e00d` | **PIECE** | `(unique, 0x100000d5, 4)` | `(stack, 0xb, 1), (unique, 0x100000d9, 3)` | Concatenate two values into a larger one |
| 34 | `0x82e00d` | **SUBPIECE** | `(stack, 0x8, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x82e00d` | **SUBPIECE** | `(stack, 0xa, 1)` | `(unique, 0x1000013c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x82e00d` | **SUBPIECE** | `(stack, 0xb, 1)` | `(unique, 0x10000140, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x82e00d` | **INT_RIGHT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000162, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x82e00d` | **INT_RIGHT** | `(unique, 0x10000140, 4)` | `(unique, 0x10000166, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x82e00d` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 40 | `0x82e00d` | **CAST** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x82e010` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x82e010` | **INT_AND** | `(unique, 0x10000100, 4)` | `(stack, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x82e014` | **CBRANCH** | `` | `(ram, 0x82e01a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x82e016` | **INT_OR** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (const, 0x1, 2)` | Bitwise OR |
| | | | | | |
| 45 | `0x82e01a` | **INT_LEFT** | `(unique, 0x17200, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| 46 | `0x82e01a` | **MULTIEQUAL** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (stack, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x82e01e` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xa, 1), (const, 0x10, 1)` | Bitwise AND |
| 48 | `0x82e01e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x82e01e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x82e01e` | **MULTIEQUAL** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (stack, 0x8, 2), (stack, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x82e01e` | **MULTIEQUAL** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (stack, 0xa, 1), (stack, 0xa, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x82e01e` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (stack, 0xb, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x82e01e` | **MULTIEQUAL** | `(unique, 0x10000105, 1)` | `(unique, 0x10000108, 1), (unique, 0x10000105, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x82e022` | **CBRANCH** | `` | `(ram, 0x82e00d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x82e02a` | **CBRANCH** | `` | `(ram, 0x82e030, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x82e02c` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xb, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 57 | `0x82e030` | **PIECE** | `(unique, 0x100000ac, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 58 | `0x82e030` | **INT_AND** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000111, 8), (const, 0xffefffffffffffff, 8)` | Bitwise AND |
| 59 | `0x82e030` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (unique, 0xa100, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x82e030` | **PIECE** | `(unique, 0x1000010a, 7)` | `(stack, 0xa, 1), (unique, 0x100000ac, 6)` | Concatenate two values into a larger one |
| 61 | `0x82e030` | **PIECE** | `(unique, 0x10000111, 8)` | `(stack, 0xb, 1), (unique, 0x1000010a, 7)` | Concatenate two values into a larger one |
| | | | | | |
| 62 | `0x82e039` | **CALL** | `(unique, 0x1000016a, 10)` | `(ram, 0x82ded0, 8), (unique, 0x100000a4, 8), (const, 0x0, 4)` | Direct function call |
| 63 | `0x82e039` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x82e039` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000016a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x82e041` | **BRANCH** | `` | `(ram, 0x82e066, 1)` | Unconditional jump to target address |
| 66 | `0x82e041` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x82e043` | **PIECE** | `(unique, 0x100000c1, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 68 | `0x82e043` | **PIECE** | `(unique, 0x100000c7, 7)` | `(stack, 0xa, 1), (unique, 0x100000c1, 6)` | Concatenate two values into a larger one |
| 69 | `0x82e043` | **PIECE** | `(unique, 0x100000b9, 8)` | `(stack, 0xb, 1), (unique, 0x100000c7, 7)` | Concatenate two values into a larger one |
| | | | | | |
| 70 | `0x82e04c` | **CALL** | `(unique, 0x10000150, 10)` | `(ram, 0x82ded0, 8), (unique, 0x100000b9, 8), (const, 0x0, 4)` | Direct function call |
| 71 | `0x82e04c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000150, 10)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x82e057` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000011d, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x82e057` | **INT_AND** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000138, 4), (const, 0x7ff0, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x82e060` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3fe, 4)` | Integer subtraction |
| | | | | | |
| 75 | `0x82e066` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000144, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x82e066` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10), (register, 0x1100, 10), (register,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x82e069` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 78 | `0x82e06c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| | | | | | |
| 79 | `0x82e06f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 80 | `0x82e072` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |