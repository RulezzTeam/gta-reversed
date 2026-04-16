# P-code Listing: `FUN_007908b1`

> **Function:** `FUN_007908b1` | **Entry:** `0x7908b1` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `FUN_007908b1` | `0x7908b1` | — | [method.md](../FUN_007908b1_0x7908b1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7908b9` | **BRANCH** | `` | `(ram, 0x7908d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x7908bb` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x7908bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7908bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7908be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7908bf` | **CBRANCH** | `` | `(ram, 0x79090e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7908c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7908c4` | **CBRANCH** | `` | `(ram, 0x7908d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7908c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7908c8` | **CBRANCH** | `` | `(ram, 0x7908fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7908ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7908cb` | **CBRANCH** | `` | `(ram, 0x7908f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7908ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7908cf` | **CBRANCH** | `` | `(ram, 0x7908e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7908d1` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x7908d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7908d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7908d4` | **BRANCH** | `` | `(ram, 0x7908d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x7908d6` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x7908d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7908d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7908d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x7908d9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7908db` | **CBRANCH** | `` | `(ram, 0x7908bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7908eb` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 25 | `0x7908f5` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 26 | `0x7908f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7908f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7908f8` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 29 | `0x7908f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7908f8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 31 | `0x7908f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7908fe` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 33 | `0x7908fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7908fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x790903` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7908b1, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 36 | `0x790908` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x790908` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x790908` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 39 | `0x790908` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x79090f` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x79090f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x79090f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x790914` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7908b1, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 44 | `0x790919` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 45 | `0x790919` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x790919` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x790920` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7908b1, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 48 | `0x790925` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 49 | `0x790928` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x790928` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x790928` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x790928` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x790928` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x79092a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x79092a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x79092a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x79092a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x79092a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |