# P-code Listing: `thunk_FUN_01563850`

> **Function:** `thunk_FUN_01563850` | **Entry:** `0x4063e0` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x858080` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563862` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x1563865` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x8e3ffc, 4)` | Integer addition |
| | | | | | |
| 2 | `0x1563867` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3fe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x1563869` | **CBRANCH** | `` | `(ram, 0x1563897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x156386b` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 5 | `0x156386b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x156386b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x156386e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x1563870` | **CBRANCH** | `` | `(ram, 0x1563878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1563872` | **COPY** | `(register, 0x0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1563877` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x1563877` | **COPY** | `(ram, 0x55b089, 4)` | `(ram, 0x55b089, 4)` | Direct copy/assignment of a value |
| 12 | `0x1563877` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 13 | `0x1563877` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 14 | `0x1563877` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 15 | `0x1563877` | **COPY** | `(ram, 0x15604cc, 4)` | `(ram, 0x15604cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1563878` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x1563878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1563878` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x156387b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x156387d` | **CBRANCH** | `` | `(ram, 0x1563885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x156387f` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1563884` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x1563884` | **COPY** | `(ram, 0x55b089, 4)` | `(ram, 0x55b089, 4)` | Direct copy/assignment of a value |
| 24 | `0x1563884` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 25 | `0x1563884` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 26 | `0x1563884` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 27 | `0x1563884` | **COPY** | `(ram, 0x15604cc, 4)` | `(ram, 0x15604cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1563885` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x1563885` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x1563885` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1563888` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x156388a` | **CBRANCH** | `` | `(ram, 0x15638c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x156388c` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 34 | `0x156388c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x156388c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 36 | `0x156388c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x156388f` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x156388f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x156388f` | **INDIRECT** | `(ram, 0x55b089, 4)` | `(ram, 0x55b089, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156388f` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156388f` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x156388f` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156388f` | **INDIRECT** | `(ram, 0x15604cc, 4)` | `(ram, 0x15604cc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156388f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x1563896` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x1563896` | **COPY** | `(ram, 0x55b089, 4)` | `(ram, 0x55b089, 4)` | Direct copy/assignment of a value |
| 47 | `0x1563896` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 48 | `0x1563896` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 49 | `0x1563896` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 50 | `0x1563896` | **COPY** | `(ram, 0x15604cc, 4)` | `(ram, 0x15604cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x156389c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3fe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x156389e` | **CBRANCH** | `` | `(ram, 0x15638c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x15638a0` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 54 | `0x15638a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x15638a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x15638ab` | **INT_XOR** | `(register, 0x8, 4)` | `(ram, 0x55b089, 4), (ram, 0x15604cc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 57 | `0x15638b2` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 58 | `0x15638b2` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 59 | `0x15638b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858080, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 60 | `0x15638b8` | **INDIRECT** | `(ram, 0x55b089, 4)` | `(ram, 0x55b089, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x15638b8` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x15638b8` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x15638b8` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x15638b8` | **INDIRECT** | `(ram, 0x15604cc, 4)` | `(ram, 0x15604cc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x15638be` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x15638c0` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x15638c0` | **INT_2COMP** | `(unique, 0x1000001d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 68 | `0x15638c2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000001d, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x15638c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x15638c7` | **COPY** | `(ram, 0x55b089, 4)` | `(ram, 0x55b089, 4)` | Direct copy/assignment of a value |
| 71 | `0x15638c7` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 72 | `0x15638c7` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 73 | `0x15638c7` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 74 | `0x15638c7` | **COPY** | `(ram, 0x15604cc, 4)` | `(ram, 0x15604cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x15638c8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x15638ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x15638ca` | **COPY** | `(ram, 0x55b089, 4)` | `(ram, 0x55b089, 4)` | Direct copy/assignment of a value |
| 78 | `0x15638ca` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 79 | `0x15638ca` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 80 | `0x15638ca` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 81 | `0x15638ca` | **COPY** | `(ram, 0x15604cc, 4)` | `(ram, 0x15604cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |