# P-code Listing: `_mbtowc`

> **Function:** `_mbtowc` | **Entry:** `0x12ad29c` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15576ae, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| wchar_t * | wchar_t | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ad2a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x12ad2a8` | **CBRANCH** | `` | `(ram, 0x12ad2bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12ad2aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x12ad2ad` | **CBRANCH** | `` | `(ram, 0x12ad2bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x12ad2af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x12ad2b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x12ad2b3` | **CBRANCH** | `` | `(ram, 0x12ad2c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x12ad2b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x12ad2ba` | **CBRANCH** | `` | `(ram, 0x12ad2bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12ad2bc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x12ad2bc` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x12ad2bc` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x12ad2bc` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12ad2bc` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x12ad2bc` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x12ad2bc` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x12ad2bf` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x12ad2bf` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4), (ram, 0x1422868...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x12ad2bf` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x12ad2bf` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x12ad2bf` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x12ad2bf` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x12ad2c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x12ad2c1` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 24 | `0x12ad2c1` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 25 | `0x12ad2c1` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 26 | `0x12ad2c1` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 27 | `0x12ad2c1` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 28 | `0x12ad2c1` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 29 | `0x12ad2c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 30 | `0x12ad2c1` | **COPY** | `(register, 0x0, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 31 | `0x12ad2c1` | **COPY** | `(register, 0x0, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 32 | `0x12ad2c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x12ad2c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x12ad2c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x12ad2c4` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 36 | `0x12ad2c4` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 37 | `0x12ad2c4` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 38 | `0x12ad2c4` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 39 | `0x12ad2c4` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 40 | `0x12ad2c4` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 41 | `0x12ad2c4` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 42 | `0x12ad2c4` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 43 | `0x12ad2c4` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 44 | `0x12ad2c4` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 45 | `0x12ad2c4` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 46 | `0x12ad2c4` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 47 | `0x12ad2c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x12ad2c4` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 49 | `0x12ad2c4` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 50 | `0x12ad2c4` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 51 | `0x12ad2c4` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 52 | `0x12ad2c4` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 53 | `0x12ad2c4` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 54 | `0x12ad2c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x12ad2c4` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 56 | `0x12ad2c4` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 57 | `0x12ad2c4` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 58 | `0x12ad2c4` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 59 | `0x12ad2c4` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 60 | `0x12ad2c4` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 61 | `0x12ad2c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x12ad2c4` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 63 | `0x12ad2c4` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 64 | `0x12ad2c4` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 65 | `0x12ad2c4` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 66 | `0x12ad2c4` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 67 | `0x12ad2c4` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 68 | `0x12ad2c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x12ad2c4` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 70 | `0x12ad2c4` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 71 | `0x12ad2c4` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 72 | `0x12ad2c4` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 73 | `0x12ad2c4` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 74 | `0x12ad2c4` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 75 | `0x12ad2c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 76 | `0x12ad2c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422868, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x12ad2cb` | **CBRANCH** | `` | `(ram, 0x12ad2e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x12ad2d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x12ad2d2` | **CBRANCH** | `` | `(ram, 0x12ad2db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x12ad2d4` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x12ad2d8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 2)` | Store value to memory address |
| 82 | `0x12ad2d8` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x12ad2d8` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x12ad2d8` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x12ad2d8` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x12ad2d8` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x12ad2d8` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x12ad2db` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x12ad2db` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x12ad2db` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x12ad2db` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x12ad2db` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x12ad2db` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x12ad2e6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x12ad2e9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 96 | `0x12ad2e9` | **PTRADD** | `(unique, 0x7400, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x1000007f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 97 | `0x12ad2e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 98 | `0x12ad2e9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 99 | `0x12ad2e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x12ad2e9` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 101 | `0x12ad2ee` | **CBRANCH** | `` | `(ram, 0x12ad33d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x12ad2f8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x10000086, 4)` | Signed integer less-than (<) |
| 103 | `0x12ad2f8` | **CBRANCH** | `` | `(ram, 0x12ad324, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x12ad2f8` | **CAST** | `(unique, 0x10000086, 4)` | `(ram, 0x14cafa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x12ad2fa` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0x14cafa4, 4), (stack, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 106 | `0x12ad2fd` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4)` | Signed integer less-than-or-equal (<=) |
| 107 | `0x12ad2fd` | **CBRANCH** | `` | `(ram, 0x12ad327, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 108 | `0x12ad2fd` | **CAST** | `(unique, 0x1000008a, 4)` | `(ram, 0x14cafa4, 4)` | Type cast without changing bit representation |
| 109 | `0x12ad2fd` | **CAST** | `(unique, 0x1000008e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x12ad301` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x12ad315` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4), (ram, 0x1422878, 4), (const, 0x9, 4)...` | Indirect (virtual/computed) function call |
| 112 | `0x12ad315` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x12ad315` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x12ad315` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x12ad315` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x12ad315` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12ad315` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x12ad31b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x12ad322` | **CBRANCH** | `` | `(ram, 0x12ad2c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x12ad327` | **CBRANCH** | `` | `(ram, 0x12ad32e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 121 | `0x12ad327` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x12ad327` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4), (ram, 0x1422868...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x12ad327` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x12ad327` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x12ad327` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x12ad327` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x12ad329` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x12ad329` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x12ad329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x12ad32c` | **CBRANCH** | `` | `(ram, 0x12ad2c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x12ad32e` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4), (ram, 0x1422868...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x12ad32e` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x12ad32e` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x12ad32e` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x12ad32e` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x12ad33f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x12ad354` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4), (ram, 0x1422878, 4), (const, 0x9, 4)...` | Indirect (virtual/computed) function call |
| 138 | `0x12ad354` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x12ad354` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x12ad354` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x12ad354` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x12ad354` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x12ad354` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x12ad35a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x12ad35c` | **CBRANCH** | `` | `(ram, 0x12ad2db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALLIND** | Indirect (virtual/computed) function call |