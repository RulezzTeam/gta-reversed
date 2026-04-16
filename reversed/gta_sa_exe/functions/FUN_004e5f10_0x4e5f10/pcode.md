# P-code Listing: `FUN_004e5f10`

> **Function:** `FUN_004e5f10` | **Entry:** `0x4e5f10` | **Total ops:** 208

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e4600` | `0x4e4600` | — | [method.md](../FUN_004e4600_0x4e4600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e5f1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e5f20` | **SUBPIECE** | `(register, 0x18, 2)` | `(ram, 0xb61408, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x4e5f26` | **CBRANCH** | `` | `(ram, 0x4e5f6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4e5f26` | **SUBPIECE** | `(register, 0x14, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x4e5f29` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e4600, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x4e5f29` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4e5f29` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4e5f29` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e5f29` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e5f29` | **INDIRECT** | `(ram, 0xb61404, 4)` | `(ram, 0xb61404, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e5f29` | **INDIRECT** | `(ram, 0xb61408, 4)` | `(ram, 0xb61408, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4e5f29` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e5f29` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4e5f29` | **INDIRECT** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e5f29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x4e5f2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4e5f30` | **CBRANCH** | `` | `(ram, 0x4e5f6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4e5f30` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4e5f37` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 2), (const, 0x154, 2)` | Signed integer less-than (<) |
| 19 | `0x4e5f37` | **CBRANCH** | `` | `(ram, 0x4e5f40, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4e5f3e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x166, 2), (register, 0x14, 2)` | Signed integer less-than (<) |
| 21 | `0x4e5f3e` | **CBRANCH** | `` | `(ram, 0x4e5f6c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4e5f45` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb61410, 4), (const, 0x294, 4)` | Integer addition |
| | | | | | |
| 23 | `0x4e5f4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x4e5f4c` | **CBRANCH** | `` | `(ram, 0x4e5f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4e5f4c` | **COPY** | `(unique, 0x100000dc, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4e5f57` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb6140c, 4), (const, 0x294, 4)` | Integer addition |
| | | | | | |
| 27 | `0x4e5f5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4e5f5e` | **CBRANCH** | `` | `(ram, 0x4e5f6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4e5f60` | **SUBPIECE** | `(register, 0x8, 2)` | `(ram, 0xb61404, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x4e5f60` | **COPY** | `(unique, 0x100000da, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4e5f66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 32 | `0x4e5f66` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4e5f66` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x100000da, 2), (unique, 0x100000dc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4e5f6a` | **CBRANCH** | `` | `(ram, 0x4e5fa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4e5f6c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100000ca, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4e5f6c` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4e5f6c` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4e5f6c` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4), (ram, 0xb61400, 4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4e5f6c` | **MULTIEQUAL** | `(ram, 0xb61404, 4)` | `(ram, 0xb61404, 4), (ram, 0xb61404, 4), (ram, 0xb61404, 4...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4e5f6c` | **MULTIEQUAL** | `(ram, 0xb61408, 4)` | `(ram, 0xb61408, 4), (ram, 0xb61408, 4), (ram, 0xb61408, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4e5f6c` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4), (ram, 0xb6140c, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4e5f6c` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4), (ram, 0xb61410, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4e5f6c` | **MULTIEQUAL** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2), (ram, 0xb61414, 2), (ram, 0xb61414, 2...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4e5f6c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x4e5f71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x4e5f73` | **CBRANCH** | `` | `(ram, 0x4e5fc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4e5f76` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e4600, 8), (stack, 0x4, 4)` | Direct function call |
| 48 | `0x4e5f76` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e5f76` | **INDIRECT** | `(register, 0x8, 2)` | `(const, 0x0, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e5f76` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e5f76` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e5f76` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e5f76` | **INDIRECT** | `(ram, 0xb61404, 4)` | `(ram, 0xb61404, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e5f76` | **INDIRECT** | `(ram, 0xb61408, 4)` | `(ram, 0xb61408, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e5f76` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e5f76` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e5f76` | **INDIRECT** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4e5f76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4e5f7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4e5f7d` | **CBRANCH** | `` | `(ram, 0x4e5fc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4e5f7d` | **COPY** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4e5f84` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 2), (const, 0x154, 2)` | Signed integer less-than (<) |
| 63 | `0x4e5f84` | **CBRANCH** | `` | `(ram, 0x4e5f8d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4e5f8b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x166, 2), (register, 0x14, 2)` | Signed integer less-than (<) |
| 65 | `0x4e5f8b` | **CBRANCH** | `` | `(ram, 0x4e5fc4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4e5f92` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb61400, 4), (const, 0x294, 4)` | Integer addition |
| | | | | | |
| 67 | `0x4e5f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x4e5f99` | **CBRANCH** | `` | `(ram, 0x4e5f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4e5f99` | **COPY** | `(unique, 0x100000de, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 70 | `0x4e5f99` | **COPY** | `(unique, 0x100000e0, 2)` | `(unique, 0x100000de, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4e5f9b` | **COPY** | `(unique, 0x100000e2, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4e5f9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 73 | `0x4e5f9d` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x100000e0, 2), (unique, 0x100000e2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x4e5fa1` | **CBRANCH** | `` | `(ram, 0x4e5fc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x4e5fa3` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x4e5fa3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4e5fa3` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4e5fa3` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4e5fa3` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4e5fa3` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4e5fa3` | **MULTIEQUAL** | `(ram, 0xb61404, 4)` | `(ram, 0xb61404, 4), (ram, 0xb61404, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4e5fa3` | **MULTIEQUAL** | `(ram, 0xb61408, 4)` | `(ram, 0xb61408, 4), (ram, 0xb61408, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4e5fa3` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4e5fa3` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4e5fa3` | **MULTIEQUAL** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2), (ram, 0xb61414, 2)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4e5fa3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x4e5fa9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x4e5fa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 89 | `0x4e5fa9` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x4e5fa9` | **INT_MULT** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| 91 | `0x4e5fa9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4), (unique, 0x1000009c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x4e5fb1` | **CBRANCH** | `` | `(ram, 0x4e5fbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4e5fb1` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000b2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x4e5fb1` | **INT_RIGHT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000e6, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x4e5fb1` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4e5fb4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 97 | `0x4e5fb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 98 | `0x4e5fb9` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 99 | `0x4e5fb9` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 100 | `0x4e5fb9` | **COPY** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4)` | Direct copy/assignment of a value |
| 101 | `0x4e5fb9` | **COPY** | `(ram, 0xb61404, 4)` | `(ram, 0xb61404, 4)` | Direct copy/assignment of a value |
| 102 | `0x4e5fb9` | **COPY** | `(ram, 0xb61408, 4)` | `(ram, 0xb61408, 4)` | Direct copy/assignment of a value |
| 103 | `0x4e5fb9` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 104 | `0x4e5fb9` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| 105 | `0x4e5fb9` | **COPY** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2)` | Direct copy/assignment of a value |
| 106 | `0x4e5fb9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4e5fbd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x8, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 108 | `0x4e5fc1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x4e5fc1` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 110 | `0x4e5fc1` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 111 | `0x4e5fc1` | **COPY** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4)` | Direct copy/assignment of a value |
| 112 | `0x4e5fc1` | **COPY** | `(ram, 0xb61404, 4)` | `(ram, 0xb61404, 4)` | Direct copy/assignment of a value |
| 113 | `0x4e5fc1` | **COPY** | `(ram, 0xb61408, 4)` | `(ram, 0xb61408, 4)` | Direct copy/assignment of a value |
| 114 | `0x4e5fc1` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 115 | `0x4e5fc1` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| 116 | `0x4e5fc1` | **COPY** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2)` | Direct copy/assignment of a value |
| 117 | `0x4e5fc1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4e5fc4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100000be, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4e5fc4` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1), (ram, 0xb613fc, 1...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4e5fc4` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4e5fc4` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4), (ram, 0xb61400, 4...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4e5fc4` | **MULTIEQUAL** | `(ram, 0xb61404, 4)` | `(ram, 0xb61404, 4), (ram, 0xb61404, 4), (ram, 0xb61404, 4...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4e5fc4` | **MULTIEQUAL** | `(ram, 0xb61408, 4)` | `(ram, 0xb61408, 4), (ram, 0xb61408, 4), (ram, 0xb61408, 4...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4e5fc4` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4), (ram, 0xb6140c, 4...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x4e5fc4` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4), (ram, 0xb61410, 4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4e5fc4` | **MULTIEQUAL** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2), (ram, 0xb61414, 2), (ram, 0xb61414, 2...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x4e5fc4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x4e5fc5` | **INT_SEXT** | `(register, 0xc, 4)` | `(ram, 0xb61414, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 129 | `0x4e5fcd` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x4e5fd0` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x4e5fd0` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x4e5fd3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 133 | `0x4e5fdb` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer division |
| 134 | `0x4e5fdb` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 135 | `0x4e5fdf` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| 136 | `0x4e5fdf` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 137 | `0x4e5fe5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x4e5fe5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 139 | `0x4e5fe5` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x4e5fe5` | **INT_MULT** | `(unique, 0x100000a4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| 141 | `0x4e5fe5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4), (unique, 0x100000a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x4e5fed` | **CBRANCH** | `` | `(ram, 0x4e5ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x4e5fef` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 144 | `0x4e5ff4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 2), (const, 0x5, 2)` | Signed integer less-than (<) |
| 145 | `0x4e5ff4` | **CBRANCH** | `` | `(ram, 0x4e5fd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x4e5ff6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| 147 | `0x4e5ff6` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x4e5ffa` | **CBRANCH** | `` | `(ram, 0x4e6007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4e5ffc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4e5ffc` | **MULTIEQUAL** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x4e5fff` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000b6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 152 | `0x4e5fff` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 153 | `0x4e5fff` | **INT_RIGHT** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 154 | `0x4e6004` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 155 | `0x4e6004` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 156 | `0x4e6004` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 157 | `0x4e6004` | **COPY** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4)` | Direct copy/assignment of a value |
| 158 | `0x4e6004` | **COPY** | `(ram, 0xb61404, 4)` | `(ram, 0xb61404, 4)` | Direct copy/assignment of a value |
| 159 | `0x4e6004` | **COPY** | `(ram, 0xb61408, 4)` | `(ram, 0xb61408, 4)` | Direct copy/assignment of a value |
| 160 | `0x4e6004` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 161 | `0x4e6004` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| 162 | `0x4e6004` | **COPY** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2)` | Direct copy/assignment of a value |
| 163 | `0x4e6004` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x4e6007` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 165 | `0x4e600a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 166 | `0x4e6011` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer division |
| 167 | `0x4e6011` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 168 | `0x4e6013` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x14, 2)` | Signed integer less-than (<) |
| | | | | | |
| 169 | `0x4e6016` | **COPY** | `(ram, 0xb61414, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 170 | `0x4e6016` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 171 | `0x4e601d` | **CBRANCH** | `` | `(ram, 0x4e6058, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4e6024` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 2), (const, 0x168, 2)` | Signed integer less-than (<) |
| 173 | `0x4e6024` | **CBRANCH** | `` | `(ram, 0x4e6058, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4e602b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 2), (const, 0x154, 2)` | Signed integer less-than (<) |
| 175 | `0x4e602b` | **CBRANCH** | `` | `(ram, 0x4e6046, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x4e6032` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x166, 2), (register, 0x14, 2)` | Signed integer less-than (<) |
| 177 | `0x4e6032` | **CBRANCH** | `` | `(ram, 0x4e6046, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4e6034` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0xfeac, 2)` | Integer addition |
| | | | | | |
| 179 | `0x4e603a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100000ea, 2)` | Sign-extend integer to a larger bit-width |
| 180 | `0x4e603a` | **CAST** | `(unique, 0x100000ea, 2)` | `(register, 0x14, 2)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4e603d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 182 | `0x4e603d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 183 | `0x4e603d` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 184 | `0x4e603d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 185 | `0x4e603d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x4e6044` | **BRANCH** | `` | `(ram, 0x4e6050, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x4e6046` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 188 | `0x4e6049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 189 | `0x4e6049` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0xb61670, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x4e6049` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000090, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x4e6050` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 192 | `0x4e6050` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x4e6056` | **CBRANCH** | `` | `(ram, 0x4e5ffc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x4e6058` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000ba, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 195 | `0x4e6058` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x1c, 2)` | Concatenate two values into a larger one |
| 196 | `0x4e6058` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4e6058` | **INT_RIGHT** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 198 | `0x4e605f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 199 | `0x4e605f` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 200 | `0x4e605f` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 201 | `0x4e605f` | **COPY** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4)` | Direct copy/assignment of a value |
| 202 | `0x4e605f` | **COPY** | `(ram, 0xb61404, 4)` | `(ram, 0xb61404, 4)` | Direct copy/assignment of a value |
| 203 | `0x4e605f` | **COPY** | `(ram, 0xb61408, 4)` | `(ram, 0xb61408, 4)` | Direct copy/assignment of a value |
| 204 | `0x4e605f` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 205 | `0x4e605f` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| 206 | `0x4e605f` | **COPY** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2)` | Direct copy/assignment of a value |
| 207 | `0x4e605f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |