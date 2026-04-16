# P-code Listing: `__dosmaperr`

> **Function:** `__dosmaperr` | **Entry:** `0x1163b62` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ulong | ulong | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1163b66` | **COPY** | `(ram, 0x14227ec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1163b6b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1163b6d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x1163b6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 4 | `0x1163b6d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1163b6d` | **PTRSUB** | `(unique, 0x1000000f, 4)` | `(const, 0x0, 4), (const, 0x14cb3d8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1163b6d` | **INT_MULT** | `(unique, 0x10000013, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 7 | `0x1163b6d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000f, 4), (unique, 0x10000013, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1163b74` | **CBRANCH** | `` | `(ram, 0x1163b91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1163b76` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1163b77` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x1163b7a` | **CBRANCH** | `` | `(ram, 0x1163b6d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1163b7c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x12, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x1163b7f` | **CBRANCH** | `` | `(ram, 0x1163b9e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1163b84` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x25, 4)` | Unsigned integer less-than (<) |
| 15 | `0x1163b84` | **CBRANCH** | `` | `(ram, 0x1163b9e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1163b86` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1163b90` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x1163b90` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 19 | `0x1163b90` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1163b91` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 21 | `0x1163b91` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0x6d00, 4), (const, 0x14cb3dc, 4)` | Integer addition |
| 22 | `0x1163b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x1163b91` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1163b98` | **COPY** | `(ram, 0x14227e8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1163b9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x1163b9d` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 27 | `0x1163b9d` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1163b9e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x1163ba3` | **CBRANCH** | `` | `(ram, 0x1163bb6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1163baa` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1163bb4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xca, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 32 | `0x1163bb4` | **CBRANCH** | `` | `(ram, 0x1163bc0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1163bb6` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1163bc0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x1163bc0` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 36 | `0x1163bc0` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1163bc0` | **COPY** | `(ram, 0x14227ec, 4)` | `(ram, 0x14227ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |