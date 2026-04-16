# P-code Listing: `FUN_01158920`

> **Function:** `FUN_01158920` | **Entry:** `0x1158920` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155785a, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576ee, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000092, 4)` | — | — | Yes |
| `FUN_01158670` | `0x1158670` | — | [method.md](../FUN_01158670_0x1158670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint3[15] | uint3[15 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1158920` | **COPY** | `(unique, 0x10000092, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1158931` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1158933` | **COPY** | `(register, 0x18, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1158938` | **BRANCH** | `` | `(ram, 0x1158940, 1)` | Unconditional jump to target address |
| 4 | `0x1158938` | **COPY** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1158940` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000096, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1158940` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1158940` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1158940` | **MULTIEQUAL** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4), (ram, 0x1421e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1158940` | **MULTIEQUAL** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4), (ram, 0x1421e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1158940` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1158940` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1158940` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1158940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1158941` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x115894b` | **CALLIND** | `` | `(ram, 0x155785a, 4), (unique, 0x7600, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 16 | `0x115894b` | **INDIRECT** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115894b` | **INDIRECT** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x115894b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x115894b` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x115894b` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115894b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115894b` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x154587c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1158954` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1158959` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ee, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x1158959` | **INDIRECT** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1158959` | **INDIRECT** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1158959` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1158959` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1158959` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1158959` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x115895f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x1158962` | **CBRANCH** | `` | `(ram, 0x11589a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1158973` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x1158978` | **SUBPIECE** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x1158978` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x1158978` | **INT_ZEXT** | `(stack, 0xffffffffffffffc4, 3)` | `(stack, 0xffffffffffffffc4, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x1158978` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc...` | Concatenate two values into a larger one |
| | | | | | |
| 38 | `0x115897d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000092, 4), (unique, 0x7600, 4), (const, 0x8...` | Indirect (virtual/computed) function call |
| 39 | `0x115897d` | **INDIRECT** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x115897d` | **INDIRECT** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x115897d` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x115897d` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x115897d` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x115897d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x115897f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x1158982` | **CBRANCH** | `` | `(ram, 0x11589c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x115898b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158670, 8), (stack, 0xffffffffffffffc4, 4), (reg...` | Direct function call |
| 48 | `0x115898b` | **INDIRECT** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x115898b` | **INDIRECT** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x115898b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x115898b` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x115898b` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x115898b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x1158993` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 55 | `0x1158995` | **CBRANCH** | `` | `(ram, 0x11589bb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x115899b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x115899c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x7c, 4)` | Integer addition |
| | | | | | |
| 58 | `0x115899f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x11589a1` | **CBRANCH** | `` | `(ram, 0x11589a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x11589a3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x11589a3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x11589a3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x11589a3` | **MULTIEQUAL** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4), (ram, 0x1421e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x11589a3` | **MULTIEQUAL** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4), (ram, 0x1421e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x11589a3` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x11589a3` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x11589a3` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x11589a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x11589a7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x5a, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 70 | `0x11589a7` | **CBRANCH** | `` | `(ram, 0x1158940, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x11589bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 72 | `0x11589bb` | **COPY** | `(ram, 0x1421e38, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 73 | `0x11589bb` | **COPY** | `(ram, 0x1421e3c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 74 | `0x11589bb` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 75 | `0x11589bb` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 76 | `0x11589bb` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 77 | `0x11589bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x11589bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x11589c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x11589c2` | **COPY** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4)` | Direct copy/assignment of a value |
| 81 | `0x11589c2` | **COPY** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4)` | Direct copy/assignment of a value |
| 82 | `0x11589c2` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 83 | `0x11589c2` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 84 | `0x11589c2` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 85 | `0x11589c2` | **COPY** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4)` | Direct copy/assignment of a value |
| 86 | `0x11589c2` | **COPY** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4)` | Direct copy/assignment of a value |
| 87 | `0x11589c2` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 88 | `0x11589c2` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 89 | `0x11589c2` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 90 | `0x11589c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x11589c2` | **COPY** | `(ram, 0x1421e38, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 92 | `0x11589c2` | **COPY** | `(ram, 0x1421e3c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 93 | `0x11589c2` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 94 | `0x11589c2` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 95 | `0x11589c2` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 96 | `0x11589c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 97 | `0x11589c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x11589cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 99 | `0x11589cf` | **COPY** | `(ram, 0x1421e38, 4)` | `(ram, 0x1421e38, 4)` | Direct copy/assignment of a value |
| 100 | `0x11589cf` | **COPY** | `(ram, 0x1421e3c, 4)` | `(ram, 0x1421e3c, 4)` | Direct copy/assignment of a value |
| 101 | `0x11589cf` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 102 | `0x11589cf` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 103 | `0x11589cf` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |