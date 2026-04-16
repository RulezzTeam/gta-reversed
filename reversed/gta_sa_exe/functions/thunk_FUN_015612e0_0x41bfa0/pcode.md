# P-code Listing: `thunk_FUN_015612e0`

> **Function:** `thunk_FUN_015612e0` | **Entry:** `0x41bfa0` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0042f5a0` | `0x42f5a0` | — | [method.md](../FUN_0042f5a0_0x42f5a0/method.md) | No |
| `FUN_0072dd50` | `0x72dd50` | — | [method.md](../FUN_0072dd50_0x72dd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15612e5` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 1 | `0x15612e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x15612e5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x15612e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x15612e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x15612ec` | **CBRANCH** | `` | `(ram, 0x156139b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x15612f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x15612f4` | **INDIRECT** | `(ram, 0x638d32, 4)` | `(ram, 0x638d32, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x15612f4` | **INDIRECT** | `(ram, 0x1560474, 4)` | `(ram, 0x1560474, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x15612f9` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 10 | `0x15612f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x15612f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x15612ff` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 13 | `0x15612ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1561302` | **CBRANCH** | `` | `(ram, 0x1561365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1561304` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 16 | `0x1561304` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x1561304` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x1561304` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x1561304` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x156130b` | **CBRANCH** | `` | `(ram, 0x156139b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1561324` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 22 | `0x1561324` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x1561324` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 24 | `0x156132f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x156132f` | **COPY** | `(ram, 0x638d32, 4)` | `(ram, 0x638d32, 4)` | Direct copy/assignment of a value |
| 26 | `0x156132f` | **COPY** | `(ram, 0x1560474, 4)` | `(ram, 0x1560474, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1561366` | **CALL** | `` | `(ram, 0x42f5a0, 8), (stack, 0x4, 4)` | Direct function call |
| 28 | `0x1561366` | **INDIRECT** | `(ram, 0x638d32, 4)` | `(ram, 0x638d32, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1561366` | **INDIRECT** | `(ram, 0x1560474, 4)` | `(ram, 0x1560474, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x156136b` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 31 | `0x156136b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x156136b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x1561371` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 34 | `0x1561377` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 35 | `0x1561377` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 36 | `0x1561377` | **INDIRECT** | `(ram, 0x638d32, 4)` | `(ram, 0x638d32, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1561377` | **INDIRECT** | `(ram, 0x1560474, 4)` | `(ram, 0x1560474, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1561377` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x156137e` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(stack, 0x4, 4), (const, 0x3b9, 4)` | Integer addition |
| 40 | `0x156137e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x156137e` | **INDIRECT** | `(ram, 0x638d32, 4)` | `(ram, 0x638d32, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x156137e` | **INDIRECT** | `(ram, 0x1560474, 4)` | `(ram, 0x1560474, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156137e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1561385` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 45 | `0x1561385` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 46 | `0x1561385` | **INDIRECT** | `(ram, 0x638d32, 4)` | `(ram, 0x638d32, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1561385` | **INDIRECT** | `(ram, 0x1560474, 4)` | `(ram, 0x1560474, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1561385` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x156138b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72dd50, 8)` | Direct function call |
| 50 | `0x156138b` | **INDIRECT** | `(ram, 0x638d32, 4)` | `(ram, 0x638d32, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x156138b` | **INDIRECT** | `(ram, 0x1560474, 4)` | `(ram, 0x1560474, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1561390` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x1561390` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 54 | `0x1561392` | **CBRANCH** | `` | `(ram, 0x156139b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x1561394` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 56 | `0x1561394` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x1561394` | **INDIRECT** | `(ram, 0x638d32, 4)` | `(ram, 0x638d32, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1561394` | **INDIRECT** | `(ram, 0x1560474, 4)` | `(ram, 0x1560474, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1561394` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x156139b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x156139b` | **MULTIEQUAL** | `(ram, 0x638d32, 4)` | `(ram, 0x638d32, 4), (ram, 0x638d32, 4), (ram, 0x638d32, 4...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x156139b` | **MULTIEQUAL** | `(ram, 0x1560474, 4)` | `(ram, 0x1560474, 4), (ram, 0x1560474, 4), (ram, 0x1560474...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x156139c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x156139c` | **COPY** | `(ram, 0x638d32, 4)` | `(ram, 0x638d32, 4)` | Direct copy/assignment of a value |
| 65 | `0x156139c` | **COPY** | `(ram, 0x1560474, 4)` | `(ram, 0x1560474, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |