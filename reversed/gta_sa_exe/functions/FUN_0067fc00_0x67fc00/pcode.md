# P-code Listing: `FUN_0067fc00`

> **Function:** `FUN_0067fc00` | **Entry:** `0x67fc00` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0067d980` | `0x67d980` | — | [method.md](../FUN_0067d980_0x67d980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67fc03` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x67fc03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x67fc03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x67fc06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x67fc0b` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x67fc0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x67fc0b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x67fc0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x67fc0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x67fc13` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 10 | `0x67fc13` | **CBRANCH** | `` | `(ram, 0x67fcd7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x67fc19` | **CBRANCH** | `` | `(ram, 0x67fca3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x67fc1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xd2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x67fc24` | **CBRANCH** | `` | `(ram, 0x67fc36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x67fc26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x67fc29` | **CBRANCH** | `` | `(ram, 0x67fcde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x67fc2f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x67fc33` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x67fc36` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x67fc36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x67fc36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x67fc39` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer addition |
| 22 | `0x67fc39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x67fc39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x67fc3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x67fc3e` | **CBRANCH** | `` | `(ram, 0x67fcde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x67fc44` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer addition |
| 27 | `0x67fc44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x67fc44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x67fc47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x67fc49` | **CBRANCH** | `` | `(ram, 0x67fc66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x67fc4f` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 32 | `0x67fc4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x67fc4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x67fc56` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 35 | `0x67fc5c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x67fc61` | **BRANCH** | `` | `(ram, 0x67fcf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x67fc66` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 38 | `0x67fc66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x67fc66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x67fc69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x67fc6b` | **CBRANCH** | `` | `(ram, 0x67fc8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x67fc6d` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 43 | `0x67fc6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x67fc6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 45 | `0x67fc6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x67fc71` | **CBRANCH** | `` | `(ram, 0x67fc8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x67fc77` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 48 | `0x67fc77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x67fc77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x67fc7e` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0x67fc84` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x67fc89` | **BRANCH** | `` | `(ram, 0x67fcf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x67fc8f` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 54 | `0x67fc8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x67fc8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x67fc96` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 57 | `0x67fc9c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x67fca1` | **BRANCH** | `` | `(ram, 0x67fcf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x67fca7` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 60 | `0x67fca7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x67fca7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x67fcad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x67fcad` | **INT_AND** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x67fcb3` | **CBRANCH** | `` | `(ram, 0x67fcc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x67fcba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67d980, 8), (const, 0xf0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 66 | `0x67fcc3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 67 | `0x67fccb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67d980, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 68 | `0x67fcd4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x67fcd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x67fcdc` | **CBRANCH** | `` | `(ram, 0x67fd03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x67fce2` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 72 | `0x67fce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x67fce2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x67fce9` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x67fcef` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x67fcf4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x67fcf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x67fcf6` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 79 | `0x67fcf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 80 | `0x67fcf6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x67fcfc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67d980, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| | | | | | |
| 82 | `0x67fd03` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x67fd03` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x67fd07` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x67fd07` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |