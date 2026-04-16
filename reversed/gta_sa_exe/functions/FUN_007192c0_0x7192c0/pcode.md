# P-code Listing: `FUN_007192c0`

> **Function:** `FUN_007192c0` | **Entry:** `0x7192c0` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7192c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7192c9` | **CBRANCH** | `` | `(ram, 0x7192f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7192cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7192cd` | **CBRANCH** | `` | `(ram, 0x7192d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7192cf` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7192d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 6 | `0x7192d2` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x7192d4` | **CBRANCH** | `` | `(ram, 0x7192dd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7192d8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 9 | `0x7192d8` | **CBRANCH** | `` | `(ram, 0x7192dd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7192da` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x56, 1)` | Integer addition |
| | | | | | |
| 11 | `0x7192dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 12 | `0x7192dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7192df` | **CBRANCH** | `` | `(ram, 0x7192e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7192e1` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7192e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 16 | `0x7192e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7192e6` | **CBRANCH** | `` | `(ram, 0x7192eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7192e8` | **COPY** | `(register, 0x0, 1)` | `(const, 0xce, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7192ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 20 | `0x7192eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xe, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7192ed` | **CBRANCH** | `` | `(ram, 0x7192f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7192ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0xcf, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7192f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 24 | `0x7192f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7192f4` | **CBRANCH** | `` | `(ram, 0x7192f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7192f6` | **COPY** | `(register, 0x0, 1)` | `(const, 0xd0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7192f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 28 | `0x7192f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x8f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x7192fb` | **CBRANCH** | `` | `(ram, 0x719300, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7192fd` | **COPY** | `(register, 0x0, 1)` | `(const, 0xcd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7192ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 32 | `0x719300` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x1f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x719302` | **CBRANCH** | `` | `(ram, 0x719307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x719304` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x719306` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 36 | `0x719307` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x719309` | **CBRANCH** | `` | `(ram, 0x71930e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x71930b` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x71930d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 40 | `0x71930e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x3e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x719310` | **CBRANCH** | `` | `(ram, 0x719315, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x719312` | **COPY** | `(register, 0x0, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x719314` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 44 | `0x719315` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 45 | `0x719317` | **CBRANCH** | `` | `(ram, 0x719320, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x71931b` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 47 | `0x71931b` | **CBRANCH** | `` | `(ram, 0x719320, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x71931d` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x80, 1)` | Integer addition |
| | | | | | |
| 49 | `0x71931f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 50 | `0x719320` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x20, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x719322` | **CBRANCH** | `` | `(ram, 0x71932b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x719326` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 1), (const, 0x3b, 1)` | Unsigned integer less-than (<) |
| 53 | `0x719326` | **CBRANCH** | `` | `(ram, 0x71932b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x719328` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x7a, 1)` | Integer addition |
| | | | | | |
| 55 | `0x71932a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 56 | `0x71932b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 57 | `0x71932d` | **CBRANCH** | `` | `(ram, 0x719336, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x719331` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 59 | `0x719331` | **CBRANCH** | `` | `(ram, 0x719336, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x719333` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x5a, 1)` | Integer addition |
| | | | | | |
| 61 | `0x719335` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 62 | `0x719336` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x5f, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 63 | `0x719338` | **CBRANCH** | `` | `(ram, 0x719341, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x71933c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 1), (const, 0x77, 1)` | Unsigned integer less-than (<) |
| 65 | `0x71933c` | **CBRANCH** | `` | `(ram, 0x719341, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x71933e` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x55, 1)` | Integer addition |
| | | | | | |
| 67 | `0x719340` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 68 | `0x719341` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x76, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 69 | `0x719343` | **CBRANCH** | `` | `(ram, 0x71934c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x719347` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 1), (const, 0x8d, 1)` | Unsigned integer less-than (<) |
| 71 | `0x719347` | **CBRANCH** | `` | `(ram, 0x71934c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x719349` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x3e, 1)` | Integer addition |
| | | | | | |
| 73 | `0x71934b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 74 | `0x71934c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x8c, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 75 | `0x71934e` | **CBRANCH** | `` | `(ram, 0x719356, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x719352` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 1), (const, 0x8f, 1)` | Unsigned integer less-than (<) |
| 77 | `0x719352` | **CBRANCH** | `` | `(ram, 0x719356, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x719354` | **COPY** | `(register, 0x0, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x719356` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 80 | `0x719356` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (stack, 0x4, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |