# P-code Listing: `thunk_FUN_01563648`

> **Function:** `thunk_FUN_01563648` | **Entry:** `0x403c88` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 1 | `0x1563648` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x1563648` | **INT_RIGHT** | `(unique, 0x10000020, 4)` | `(unique, 0x10000024, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x1563648` | **CAST** | `(unique, 0x10000024, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x156364b` | **CBRANCH** | `` | `(ram, 0x15636a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156364d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xd, 1), (const, 0x28, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x1563650` | **CBRANCH** | `` | `(ram, 0x156369d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1563655` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x30, 1), (register, 0xd, 1)` | Unsigned integer less-than (<) |
| 8 | `0x1563655` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1563657` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x35, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x156365a` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x156365c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x34, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x156365f` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1563661` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x55, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x1563664` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1563666` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x1563669` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x156366b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x156366e` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1563670` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x1563673` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1563675` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x79, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x1563678` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x156367a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x7d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x156367d` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x156367f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x65, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x1563682` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1563684` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x66, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x1563687` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1563689` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x156368c` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x156368e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x59, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x1563691` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1563693` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x68, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x1563696` | **CBRANCH** | `` | `(ram, 0x156369a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x156369a` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x156369b` | **BRANCH** | `` | `(ram, 0x156369e, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x156369d` | **COPY** | `(register, 0x200, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x156369e` | **BOOL_NEGATE** | `(unique, 0x17a00, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 39 | `0x156369e` | **CBRANCH** | `` | `(ram, 0x15636bc, 1), (unique, 0x17a00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x156369e` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x15636a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9e0c4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x15636aa` | **CBRANCH** | `` | `(ram, 0x15636c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x15636bb` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 44 | `0x15636bb` | **INT_ZEXT** | `(VARIABLE, 0x0, 8)` | `(ram, 0xc9e0c4, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x15636bb` | **COPY** | `(ram, 0xc9e0c4, 2)` | `(ram, 0xc9e0c4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x15636bc` | **COPY** | `(ram, 0xc9e0c4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x15636c5` | **MULTIEQUAL** | `(ram, 0xc9e0c4, 2)` | `(ram, 0xc9e0c4, 2), (ram, 0xc9e0c4, 2), (ram, 0xc9e0c4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x15636c6` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 49 | `0x15636c6` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 50 | `0x15636c6` | **COPY** | `(ram, 0xc9e0c4, 2)` | `(ram, 0xc9e0c4, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |