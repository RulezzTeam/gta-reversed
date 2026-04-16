# P-code Listing: `FUN_0115d9f0`

> **Function:** `FUN_0115d9f0` | **Entry:** `0x115d9f0` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011628a8` | `0x11628a8` | — | [method.md](../FUN_011628a8_0x11628a8/method.md) | No |
| `__fload_withFB` | `0x1162645` | — | [method.md](../fload_withFB_0x1162645/method.md) | No |
| `__math_exit` | `0x11626ab` | — | [method.md](../math_exit_0x11626ab/method.md) | No |
| `FUN_0116262c` | `0x116262c` | — | [method.md](../FUN_0116262c_0x116262c/method.md) | No |
| `__startOneArgErrorHandling` | `0x11625b7` | — | [method.md](../startOneArgErrorHandling_0x11625b7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint | uint | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d9f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1424540, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115d9f7` | **CBRANCH** | `` | `(ram, 0x115da7f, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 2 | `0x115d9f7` | **BOOL_NEGATE** | `(unique, 0x1000004b, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 3 | `0x115da09` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1094, 4), (const, 0x1f80, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x115da0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f80, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x115da1c` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a0, 2), (const, 0x7f, 2)` | Bitwise AND |
| | | | | | |
| 6 | `0x115da20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x115da24` | **BOOL_AND** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 8 | `0x115da28` | **CBRANCH** | `` | `(ram, 0x115da7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x115da28` | **COPY** | `(unique, 0x10000055, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x115da2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11628a8, 8)` | Direct function call |
| 11 | `0x115da2a` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 12 | `0x115da2a` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115da2a` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 14 | `0x115da2a` | **INDIRECT** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115da2a` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| 16 | `0x115da2a` | **INDIRECT** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115da2a` | **COPY** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x115da7f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (unique, 0x10000055, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x115da83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162645, 8)` | Direct function call |
| 20 | `0x115da83` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115da83` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115da83` | **INDIRECT** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x115da83` | **INDIRECT** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x115da8d` | **CBRANCH** | `` | `(ram, 0x115dadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x115daa1` | **INT_AND** | `(unique, 0xad800, 4)` | `(stack, 0x8, 4), (const, 0x7ff00000, 4)` | Bitwise AND |
| 26 | `0x115daa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x115daa6` | **CBRANCH** | `` | `(ram, 0x115db06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x115daa6` | **COPY** | `(unique, 0x1000008d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x115dab5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422850, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x115dabc` | **CBRANCH** | `` | `(ram, 0x116269e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x115dacd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11626ab, 8)` | Direct function call |
| 32 | `0x115dacd` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 33 | `0x115dacd` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x115dacd` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 35 | `0x115dacd` | **INDIRECT** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x115dacd` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| 37 | `0x115dacd` | **INDIRECT** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x115dacd` | **COPY** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x115dad2` | **INT_AND** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000070, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 40 | `0x115dad2` | **INT_EQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x115dad7` | **CBRANCH** | `` | `(ram, 0x115daf0, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 42 | `0x115dad7` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0x10000056, 4)...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x115dad7` | **MULTIEQUAL** | `(unique, 0x10000070, 4)` | `(unique, 0x1000008d, 4), (unique, 0x1000008d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x115dadb` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 45 | `0x115dadb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x115dae0` | **CBRANCH** | `` | `(ram, 0x115daff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x115dae2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x115dae7` | **CBRANCH** | `` | `(ram, 0x115daff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x115daee` | **COPY** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x115daee` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x115daf8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x115dafd` | **BRANCH** | `` | `(ram, 0x115db21, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x115daff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116262c, 8)` | Direct function call |
| 54 | `0x115daff` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x115daff` | **INDIRECT** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x115daff` | **INDIRECT** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x115db04` | **BRANCH** | `` | `(ram, 0x115db21, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x115db06` | **INT_AND** | `(unique, 0xad800, 4)` | `(stack, 0x8, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 59 | `0x115db06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x115db0b` | **CBRANCH** | `` | `(ram, 0x115dad2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x115db0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x115db12` | **CBRANCH** | `` | `(ram, 0x115dad2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x115db1c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x115db21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422850, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x115db21` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x115db21` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x115db21` | **MULTIEQUAL** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (ram, 0x1422850, 4), (ram, 0x1422850...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x115db21` | **MULTIEQUAL** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4), (ram, 0x1424540, 4), (ram, 0x1424540...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x115db28` | **CBRANCH** | `` | `(ram, 0x116269e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x115db39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11625b7, 8)` | Direct function call |
| 71 | `0x115db39` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x115db39` | **INDIRECT** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x115db39` | **INDIRECT** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x115db3f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 75 | `0x115db3f` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 76 | `0x115db3f` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| 77 | `0x115db3f` | **COPY** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x116269e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x116269e` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 80 | `0x116269e` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| 81 | `0x116269e` | **COPY** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4)` | Direct copy/assignment of a value |
| 82 | `0x116269e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000068, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x11626aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x11626aa` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 85 | `0x11626aa` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| 86 | `0x11626aa` | **COPY** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4)` | Direct copy/assignment of a value |
| 87 | `0x11626aa` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 88 | `0x11626aa` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| 89 | `0x11626aa` | **COPY** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4)` | Direct copy/assignment of a value |
| 90 | `0x11626aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_AND** | Bitwise AND |
| **BOOL_AND** | Boolean AND |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |