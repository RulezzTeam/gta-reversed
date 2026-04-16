# P-code Listing: `FUN_00706600`

> **Function:** `FUN_00706600` | **Entry:** `0x706600` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_00705590` | `0x705590` | — | [method.md](../FUN_00705590_0x705590/method.md) | No |
| `FUN_00705bf0` | `0x705bf0` | — | [method.md](../FUN_00705bf0_0x705bf0/method.md) | No |
| `FUN_00705c80` | `0x705c80` | — | [method.md](../FUN_00705c80_0x705c80/method.md) | No |
| `FUN_00706070` | `0x706070` | — | [method.md](../FUN_00706070_0x706070/method.md) | No |
| `FUN_00706170` | `0x706170` | — | [method.md](../FUN_00706170_0x706170/method.md) | No |
| `FUN_00706330` | `0x706330` | — | [method.md](../FUN_00706330_0x706330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x706603` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x706606` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x706607` | **CBRANCH** | `` | `(ram, 0x706624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x706609` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x70660a` | **CBRANCH** | `` | `(ram, 0x706642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x70660c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x70660e` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x70660e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x70660e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x706611` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x706611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x706611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x706614` | **INT_ADD** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 14 | `0x70661a` | **PTRADD** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x70661e` | **PTRADD** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x706622` | **BRANCH** | `` | `(ram, 0x70663a, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x706624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x706626` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x706626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x706626` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x706629` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x706629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x706629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x70663a` | **CALL** | `` | `(ram, 0x7edd90, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 25 | `0x70663a` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x706643` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x706646` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x70664c` | **CALL** | `` | `(ram, 0x705590, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 29 | `0x706651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x706651` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x706654` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x706655` | **CBRANCH** | `` | `(ram, 0x706669, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x706657` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x706658` | **CBRANCH** | `` | `(ram, 0x706676, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x70665a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x70665c` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x70665c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x70665c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x706662` | **CALL** | `` | `(ram, 0x705bf0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 40 | `0x706667` | **BRANCH** | `` | `(ram, 0x706676, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x706669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x70666b` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 43 | `0x70666b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x70666b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x706671` | **CALL** | `` | `(ram, 0x705c80, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 46 | `0x706676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x706678` | **LOAD** | `(unique, 0x100000c8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x706678` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x706678` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x70667b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x70667d` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 52 | `0x70667d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x70667d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x706681` | **CBRANCH** | `` | `(ram, 0x70668c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x706687` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x706070, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 56 | `0x70668c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x70668c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x70668c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x70668f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x706691` | **CBRANCH** | `` | `(ram, 0x70669f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x70669a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x706170, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 62 | `0x70669f` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x70669f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x70669f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x70669f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 66 | `0x7066a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x7066a4` | **CBRANCH** | `` | `(ram, 0x7066b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7066ac` | **CALL** | `` | `(ram, 0x706330, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 69 | `0x7066b1` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7066b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7066b1` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 72 | `0x7066b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x7066b6` | **CBRANCH** | `` | `(ram, 0x7066bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7066b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x7066b8` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 76 | `0x7066b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7066bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 78 | `0x7066bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7066bd` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 80 | `0x7066bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7066c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |