# P-code Listing: `FUN_00656e70`

> **Function:** `FUN_00656e70` | **Entry:** `0x656e70` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00403788` | `0x654c80` | — | [method.md](../thunk_FUN_00403788_0x654c80/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656e73` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 1 | `0x656e73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x656e73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x656e79` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 4 | `0x656e79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x656e7b` | **CBRANCH** | `` | `(ram, 0x656ea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x656e83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x654c80, 8), (const, 0x516, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x656e8c` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x18, 4), (const, 0x478, 4)` | Integer addition |
| 8 | `0x656e8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x656e8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x656e92` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x656e96` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x18, 4), (const, 0x478, 4)` | Integer addition |
| 12 | `0x656e96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 13 | `0x656e96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x656e9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x656ea0` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x656ea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x656ea0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x656ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x656ea5` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x656ea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x656ea5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x656ea5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x656ea8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1a6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x656ead` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1a7, 4)` | Signed integer less-than (<) |
| 25 | `0x656ead` | **CBRANCH** | `` | `(ram, 0x656f24, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x656eaf` | **CBRANCH** | `` | `(ram, 0x656f06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x656eb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x656eb6` | **CBRANCH** | `` | `(ram, 0x656ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x656eb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x656ebd` | **CBRANCH** | `` | `(ram, 0x656ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x656ebf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1a5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x656ec2` | **CBRANCH** | `` | `(ram, 0x656f35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x656ec4` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 34 | `0x656ec4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x656ec4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 36 | `0x656ec4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x656ec4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x656ec8` | **CBRANCH** | `` | `(ram, 0x656f5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x656eda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x654c80, 8), (const, 0x386, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 40 | `0x656ee3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x656eea` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 42 | `0x656eea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x656eea` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| 44 | `0x656eea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 45 | `0x656eea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x656efa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x654c80, 8), (const, 0x516, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 47 | `0x656f03` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x656f06` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 49 | `0x656f06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x656f06` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 51 | `0x656f06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x656f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x656f0a` | **CBRANCH** | `` | `(ram, 0x656f5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x656f18` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x654c80, 8), (const, 0x386, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 55 | `0x656f21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 56 | `0x656f24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x656f29` | **CBRANCH** | `` | `(ram, 0x656ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x656f2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x656f2e` | **CBRANCH** | `` | `(ram, 0x656f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x656f30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x389, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x656f33` | **CBRANCH** | `` | `(ram, 0x656ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x656f39` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 63 | `0x656f39` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x656f39` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| 65 | `0x656f39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 66 | `0x656f39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x656f40` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x656f44` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x656f50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x654c80, 8), (const, 0x389, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 70 | `0x656f59` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x656f65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x654c80, 8), (const, 0x1a6, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 72 | `0x656f6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |