_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007d8520`

> **Function:** `FUN_007d8520` | **Entry:** `0x7d8520` | **Total ops:** 1766

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| ushort | ushort | — |
| int | int | — |
| undefined2 | undefined2 | — |
| char | char | — |
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d8520` | **COPY** | `(unique, 0x100003af, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7d8527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7d8531` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d8533` | **CBRANCH** | `` | `(ram, 0x7d955e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d8539` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000045b, 4)` | Load value from memory address |
| 5 | `0x7d8539` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7d8539` | **CAST** | `(unique, 0x1000045b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7d853c` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 8 | `0x7d853c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7d853e` | **CBRANCH** | `` | `(ram, 0x7d8556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7d8540` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7d8542` | **CBRANCH** | `` | `(ram, 0x7d955e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7d854c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7d854e` | **CBRANCH** | `` | `(ram, 0x7d955e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7d856a` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 15 | `0x7d8577` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(unique, 0x100006fb, 4), (const, 0x9, 4)` | Integer addition |
| 16 | `0x7d8577` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7d8577` | **CAST** | `(unique, 0x100006fb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x7d8577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7d858c` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 20 | `0x7d859b` | **INT_NOTEQUAL** | `(unique, 0x10000360, 1)` | `(unique, 0x1000035c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7d859d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7d85a2` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x10000360, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7d85a2` | **MULTIEQUAL** | `(unique, 0x1000035c, 4)` | `(unique, 0x10000453, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7d85a2` | **MULTIEQUAL** | `(unique, 0x10000361, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7d85a2` | **MULTIEQUAL** | `(unique, 0x10000365, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7d85a2` | **COPY** | `(unique, 0x10000453, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7d85ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000365, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x7d85b0` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000361, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x7d85b4` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 30 | `0x7d85b4` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x7d85bb` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x10000289, 2), (const, 0xff01, 2)` | Bitwise AND |
| | | | | | |
| 32 | `0x7d85c1` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x7d85c1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7d85c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 35 | `0x7d85c1` | **INT_ZEXT** | `(unique, 0x10000289, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x7d85c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7d85c5` | **CBRANCH** | `` | `(ram, 0x7d85e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7d85d1` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x7, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 39 | `0x7d85d3` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 40 | `0x7d85d3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0x7f7f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 41 | `0x7d85d7` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 42 | `0x7d85d7` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 43 | `0x7d85d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000365, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 44 | `0x7d85db` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 45 | `0x7d85db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7d85db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7d85de` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 48 | `0x7d85de` | **INT_LEFT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 49 | `0x7d85e0` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 50 | `0x7d85e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000365, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 51 | `0x7d85e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000361, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x7d85e6` | **CBRANCH** | `` | `(ram, 0x7d85f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7d85e8` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7d85ed` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000365, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7d85ee` | **BRANCH** | `` | `(ram, 0x7d85f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x7d85f0` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000361, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 57 | `0x7d85f1` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x1000035c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x7d85f1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7d85f1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000365, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x7d8605` | **COPY** | `(register, 0x8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7d860a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x7d860c` | **CBRANCH** | `` | `(ram, 0x7d86bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7d860c` | **COPY** | `(unique, 0x10000447, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 64 | `0x7d860c` | **COPY** | `(unique, 0x1000044f, 4)` | `(unique, 0x10000447, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7d8612` | **INT_NOTEQUAL** | `(unique, 0x10000357, 1)` | `(unique, 0x1000034f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x7d8614` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x10000357, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7d8614` | **MULTIEQUAL** | `(unique, 0x1000034f, 4)` | `(unique, 0x1000044b, 4), (unique, 0x1000044f, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7d8614` | **MULTIEQUAL** | `(unique, 0x10000353, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7d8614` | **MULTIEQUAL** | `(unique, 0x10000358, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x7d8620` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000358, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x7d8622` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000353, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 72 | `0x7d862a` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 73 | `0x7d862a` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 74 | `0x7d862f` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 75 | `0x7d8631` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x10000254, 2), (const, 0xff03, 2)` | Bitwise AND |
| | | | | | |
| 76 | `0x7d8633` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 77 | `0x7d8633` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7d8633` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 79 | `0x7d8633` | **INT_ZEXT** | `(unique, 0x10000254, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x7d8633` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7d8637` | **CBRANCH** | `` | `(ram, 0x7d8658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7d8643` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x6, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 83 | `0x7d8645` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 84 | `0x7d8645` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0x3f3f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 85 | `0x7d864b` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 86 | `0x7d864b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x7d864d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000358, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 88 | `0x7d864f` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x7d864f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7d864f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7d8654` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 92 | `0x7d8654` | **INT_LEFT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 93 | `0x7d8656` | **BRANCH** | `` | `(ram, 0x7d8694, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x7d8658` | **INT_ZEXT** | `(stack, 0x18, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x7d866a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x7d8671` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x6d00, 4), (stack, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 97 | `0x7d8673` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 98 | `0x7d8676` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 99 | `0x7d8678` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 100 | `0x7d867b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 101 | `0x7d867d` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(register, 0x4, 4), (unique, 0x100003af, 4)` | Integer addition |
| 102 | `0x7d867d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 103 | `0x7d867d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7d8685` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x6, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 105 | `0x7d8687` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 106 | `0x7d8687` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(const, 0x3f3f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 107 | `0x7d8689` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000358, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x7d868b` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 109 | `0x7d868e` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 110 | `0x7d868e` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 111 | `0x7d8692` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 112 | `0x7d8692` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 113 | `0x7d8694` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| 114 | `0x7d8694` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7d8694` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x7d8696` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000353, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x7d8698` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000358, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 118 | `0x7d869a` | **CBRANCH** | `` | `(ram, 0x7d86a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7d869c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7d86a1` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000358, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x7d86a2` | **BRANCH** | `` | `(ram, 0x7d86a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x7d86a4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000353, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 123 | `0x7d86a7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7d86a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000358, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x7d86ab` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000034f, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 126 | `0x7d86b0` | **COPY** | `(unique, 0x1000044b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x7d86bb` | **INT_NOTEQUAL** | `(unique, 0x1000034a, 1)` | `(unique, 0x10000342, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x7d86bd` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x1000034a, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7d86bd` | **MULTIEQUAL** | `(unique, 0x10000342, 4)` | `(unique, 0x10000443, 4), (unique, 0x10000447, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7d86bd` | **MULTIEQUAL** | `(unique, 0x10000346, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7d86bd` | **MULTIEQUAL** | `(unique, 0x1000034b, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x7d86cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000034b, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x7d86cd` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000346, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 134 | `0x7d86d1` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 135 | `0x7d86d1` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 136 | `0x7d86d8` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x1000028d, 2), (const, 0xff03, 2)` | Bitwise AND |
| | | | | | |
| 137 | `0x7d86de` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 138 | `0x7d86de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7d86de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 140 | `0x7d86de` | **INT_ZEXT** | `(unique, 0x1000028d, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x7d86de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7d86e2` | **CBRANCH** | `` | `(ram, 0x7d8701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x7d86ee` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x6, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 144 | `0x7d86f0` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 145 | `0x7d86f0` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0x3f3f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 146 | `0x7d86f4` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 147 | `0x7d86f4` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 148 | `0x7d86f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034b, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 149 | `0x7d86f8` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 150 | `0x7d86f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7d86f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7d86fb` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 153 | `0x7d86fb` | **INT_LEFT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 154 | `0x7d86fd` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 155 | `0x7d86ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034b, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 156 | `0x7d8701` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000346, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x7d8703` | **CBRANCH** | `` | `(ram, 0x7d870d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7d8705` | **COPY** | `(register, 0x8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x7d870a` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000034b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x7d870b` | **BRANCH** | `` | `(ram, 0x7d8710, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x7d870d` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000346, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 162 | `0x7d8710` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000342, 4), (const, 0xffffffff, 4)` | Integer addition |
| 163 | `0x7d8710` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7d8710` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x1000034b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x7d8711` | **COPY** | `(unique, 0x10000443, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x7d8724` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7d8729` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x7d872b` | **CBRANCH** | `` | `(ram, 0x7d87ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 169 | `0x7d872b` | **COPY** | `(unique, 0x10000437, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 170 | `0x7d872b` | **COPY** | `(unique, 0x1000043f, 4)` | `(unique, 0x10000437, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x7d8731` | **INT_NOTEQUAL** | `(unique, 0x1000033d, 1)` | `(unique, 0x10000335, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x7d8733` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x1000033d, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7d8733` | **MULTIEQUAL** | `(unique, 0x10000335, 4)` | `(unique, 0x1000043b, 4), (unique, 0x1000043f, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7d8733` | **MULTIEQUAL** | `(unique, 0x10000339, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7d8733` | **MULTIEQUAL** | `(unique, 0x1000033e, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x7d873f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000033e, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x7d8741` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000339, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 178 | `0x7d8749` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 179 | `0x7d8749` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 180 | `0x7d874e` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 181 | `0x7d8750` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x10000260, 2), (const, 0xff0f, 2)` | Bitwise AND |
| | | | | | |
| 182 | `0x7d8752` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 183 | `0x7d8752` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x7d8752` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 185 | `0x7d8752` | **INT_ZEXT** | `(unique, 0x10000260, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x7d8752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7d8756` | **CBRANCH** | `` | `(ram, 0x7d8777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7d8762` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x4, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 189 | `0x7d8764` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 190 | `0x7d8764` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0xf0f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 191 | `0x7d876a` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 192 | `0x7d876a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 193 | `0x7d876c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033e, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 194 | `0x7d876e` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 195 | `0x7d876e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x7d876e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7d8773` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 198 | `0x7d8773` | **INT_LEFT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 199 | `0x7d8775` | **BRANCH** | `` | `(ram, 0x7d87a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x7d8777` | **INT_ZEXT** | `(stack, 0x18, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 201 | `0x7d878b` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 202 | `0x7d878e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 203 | `0x7d8790` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(register, 0x4, 4), (unique, 0x100003af, 4)` | Integer addition |
| 204 | `0x7d8790` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 205 | `0x7d8790` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7d8798` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x4, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 207 | `0x7d879a` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 208 | `0x7d879a` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(const, 0xf0f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 209 | `0x7d879c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000033e, 4)` | Load value from memory address |
| | | | | | |
| 210 | `0x7d879e` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 211 | `0x7d87a1` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 212 | `0x7d87a1` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 213 | `0x7d87a5` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 214 | `0x7d87a5` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 215 | `0x7d87a7` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| 216 | `0x7d87a7` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7d87a7` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x7d87a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000339, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x7d87ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033e, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 220 | `0x7d87ad` | **CBRANCH** | `` | `(ram, 0x7d87b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x7d87af` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x7d87b4` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000033e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x7d87b5` | **BRANCH** | `` | `(ram, 0x7d87ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x7d87b7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000339, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 225 | `0x7d87ba` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7d87ba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x1000033e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x7d87be` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000335, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 228 | `0x7d87c3` | **COPY** | `(unique, 0x1000043b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7d87ce` | **INT_NOTEQUAL** | `(unique, 0x10000330, 1)` | `(unique, 0x10000328, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x7d87d0` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x10000330, 1)` | Conditional branch based on boolean condition |
| 231 | `0x7d87d0` | **MULTIEQUAL** | `(unique, 0x10000328, 4)` | `(unique, 0x10000433, 4), (unique, 0x10000437, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7d87d0` | **MULTIEQUAL** | `(unique, 0x1000032c, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7d87d0` | **MULTIEQUAL** | `(unique, 0x10000331, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x7d87de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000331, 4)` | Load value from memory address |
| | | | | | |
| 235 | `0x7d87e0` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000032c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 236 | `0x7d87e4` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 237 | `0x7d87e4` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 238 | `0x7d87eb` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x10000291, 2), (const, 0xff0f, 2)` | Bitwise AND |
| | | | | | |
| 239 | `0x7d87f1` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 240 | `0x7d87f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x7d87f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 242 | `0x7d87f1` | **INT_ZEXT** | `(unique, 0x10000291, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x7d87f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x7d87f5` | **CBRANCH** | `` | `(ram, 0x7d8814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x7d8801` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x4, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 246 | `0x7d8803` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 247 | `0x7d8803` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0xf0f, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 248 | `0x7d8807` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 249 | `0x7d8807` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 250 | `0x7d8809` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000331, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 251 | `0x7d880b` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 252 | `0x7d880b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x7d880b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7d880e` | **INT_AND** | `(unique, 0xa4500, 1)` | `(register, 0x8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 255 | `0x7d880e` | **INT_LEFT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa4500, 1)` | Left bit shift |
| | | | | | |
| 256 | `0x7d8810` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 257 | `0x7d8812` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000331, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 258 | `0x7d8814` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000032c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x7d8816` | **CBRANCH** | `` | `(ram, 0x7d8820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x7d8818` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x7d881d` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000331, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x7d881e` | **BRANCH** | `` | `(ram, 0x7d8823, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x7d8820` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000032c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 264 | `0x7d8823` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000328, 4), (const, 0xffffffff, 4)` | Integer addition |
| 265 | `0x7d8823` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7d8823` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000331, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x7d8824` | **COPY** | `(unique, 0x10000433, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x7d882f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x7d8831` | **CBRANCH** | `` | `(ram, 0x7d886e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 270 | `0x7d8831` | **COPY** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 271 | `0x7d8831` | **COPY** | `(unique, 0x1000042f, 4)` | `(unique, 0x10000427, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x7d883b` | **INT_NOTEQUAL** | `(unique, 0x10000323, 1)` | `(unique, 0x1000031f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x7d883d` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x10000323, 1)` | Conditional branch based on boolean condition |
| 274 | `0x7d883d` | **MULTIEQUAL** | `(unique, 0x1000031f, 4)` | `(unique, 0x1000042b, 4), (unique, 0x1000042f, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7d883d` | **MULTIEQUAL** | `(unique, 0x10000324, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x7d8849` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000324, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x7d8850` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 278 | `0x7d8850` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x7d8850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 280 | `0x7d8850` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x7d8850` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7d8854` | **CBRANCH** | `` | `(ram, 0x7d885b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x7d8856` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 284 | `0x7d8856` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x7d8856` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x7d8859` | **BRANCH** | `` | `(ram, 0x7d8863, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x7d885b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 288 | `0x7d8860` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Integer addition |
| 289 | `0x7d8860` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 290 | `0x7d8860` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x7d8863` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000324, 4), (register, 0x...` | Store value to memory address |
| 292 | `0x7d8863` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x7d8865` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000324, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x7d8866` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000031f, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 295 | `0x7d8867` | **COPY** | `(unique, 0x1000042b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x7d8876` | **INT_NOTEQUAL** | `(unique, 0x1000031a, 1)` | `(unique, 0x10000316, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x7d8878` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x1000031a, 1)` | Conditional branch based on boolean condition |
| 298 | `0x7d8878` | **MULTIEQUAL** | `(unique, 0x10000316, 4)` | `(unique, 0x10000423, 4), (unique, 0x10000427, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7d8878` | **MULTIEQUAL** | `(unique, 0x1000031b, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x7d8882` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000031b, 4)` | Load value from memory address |
| | | | | | |
| 301 | `0x7d8886` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 302 | `0x7d8886` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x7d8886` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 304 | `0x7d8886` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x7d8886` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x7d888a` | **CBRANCH** | `` | `(ram, 0x7d8891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x7d888c` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 308 | `0x7d888c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x7d888c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7d888f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031b, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 311 | `0x7d8891` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000031b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7d8892` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000316, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 313 | `0x7d8893` | **COPY** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x7d889e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x7d88a0` | **CBRANCH** | `` | `(ram, 0x7d890e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 316 | `0x7d88a0` | **COPY** | `(unique, 0x10000417, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 317 | `0x7d88a0` | **COPY** | `(unique, 0x1000041f, 4)` | `(unique, 0x10000417, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x7d88aa` | **INT_NOTEQUAL** | `(unique, 0x10000311, 1)` | `(unique, 0x1000030d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x7d88ac` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x10000311, 1)` | Conditional branch based on boolean condition |
| 320 | `0x7d88ac` | **MULTIEQUAL** | `(unique, 0x1000030d, 4)` | `(unique, 0x1000041b, 4), (unique, 0x1000041f, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7d88ac` | **MULTIEQUAL** | `(unique, 0x10000312, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x7d88b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000312, 4)` | Load value from memory address |
| | | | | | |
| 323 | `0x7d88b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 324 | `0x7d88b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x7d88c2` | **INT_MULT** | `(unique, 0x100002a8, 2)` | `(unique, 0x100002ac, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 326 | `0x7d88c5` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x100002a8, 2), (unique, 0x100002aa, 2)` | Integer addition |
| | | | | | |
| 327 | `0x7d88cb` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 328 | `0x7d88cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x7d88cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000715, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 330 | `0x7d88cb` | **INT_ZEXT** | `(unique, 0x100002aa, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 331 | `0x7d88cb` | **INT_ZEXT** | `(unique, 0x100002ac, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x7d88cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| 333 | `0x7d88cb` | **CAST** | `(unique, 0x10000715, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x7d88cf` | **CBRANCH** | `` | `(ram, 0x7d88e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x7d88d5` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(stack, 0x10, 4), (const, 0x9, 4)` | Integer addition |
| 336 | `0x7d88d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x7d88d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x7d88d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000312, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 339 | `0x7d88da` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 340 | `0x7d88da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x7d88da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7d88dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 343 | `0x7d88dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 344 | `0x7d88e0` | **BRANCH** | `` | `(ram, 0x7d8903, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x7d88eb` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 346 | `0x7d88eb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000b9, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x7d88eb` | **INT_RIGHT** | `(unique, 0x100000b9, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 348 | `0x7d88ed` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 349 | `0x7d88f3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 350 | `0x7d88f3` | **INT_ADD** | `(unique, 0x10000717, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 351 | `0x7d88f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 352 | `0x7d88f3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000717, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x7d88f8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 354 | `0x7d88f8` | **INT_ADD** | `(unique, 0x1000071b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 355 | `0x7d88f8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 356 | `0x7d88f8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000071b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7d88fc` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x1000036b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 358 | `0x7d88fc` | **INT_RIGHT** | `(unique, 0x1000036b, 2)` | `(unique, 0x1000071f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x7d88fc` | **CAST** | `(unique, 0x1000071f, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7d88fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 361 | `0x7d88fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 362 | `0x7d88fe` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 363 | `0x7d8901` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000312, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 364 | `0x7d8903` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000312, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x7d8906` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000030d, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 366 | `0x7d8907` | **COPY** | `(unique, 0x1000041b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x7d8916` | **INT_NOTEQUAL** | `(unique, 0x10000308, 1)` | `(unique, 0x10000304, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 368 | `0x7d8918` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x10000308, 1)` | Conditional branch based on boolean condition |
| 369 | `0x7d8918` | **MULTIEQUAL** | `(unique, 0x10000304, 4)` | `(unique, 0x10000413, 4), (unique, 0x10000417, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7d8918` | **MULTIEQUAL** | `(unique, 0x10000309, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x7d8922` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000309, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x7d8926` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x7d8926` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 374 | `0x7d892b` | **INT_MULT** | `(unique, 0x100002b1, 2)` | `(unique, 0x100002b5, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 375 | `0x7d892e` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100002b1, 2), (unique, 0x100002b3, 2)` | Integer addition |
| | | | | | |
| 376 | `0x7d8930` | **INT_ADD** | `(unique, 0x10000703, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 377 | `0x7d8930` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x7d8930` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000707, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 379 | `0x7d8930` | **INT_ZEXT** | `(unique, 0x100002b3, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 380 | `0x7d8930` | **INT_ZEXT** | `(unique, 0x100002b5, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x7d8930` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| 382 | `0x7d8930` | **CAST** | `(unique, 0x10000707, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x7d8934` | **CBRANCH** | `` | `(ram, 0x7d8941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x7d8936` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(stack, 0x10, 4), (const, 0x9, 4)` | Integer addition |
| 385 | `0x7d8936` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x7d8936` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x7d8939` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000309, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 388 | `0x7d893b` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 389 | `0x7d893b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x7d893b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x7d893e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x7d893e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 393 | `0x7d8941` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000309, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x7d8944` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000304, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 395 | `0x7d8945` | **COPY** | `(unique, 0x10000413, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x7d8950` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x1000063b, 4), (const, 0x9, 4)` | Integer addition |
| 397 | `0x7d8950` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x7d8950` | **CAST** | `(unique, 0x1000063b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 399 | `0x7d8950` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x7d8957` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x7d895a` | **CBRANCH** | `` | `(ram, 0x7d8a31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x7d8964` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x7d8966` | **CBRANCH** | `` | `(ram, 0x7d89de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x7d8968` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x7d896a` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x7d897c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 407 | `0x7d897c` | **COPY** | `(unique, 0x100003b3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x7d897f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 409 | `0x7d897f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x7d897f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7d897f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100003b3, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x7d8987` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 413 | `0x7d8987` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x7d8987` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 415 | `0x7d8987` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 416 | `0x7d8987` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x7d898b` | **CBRANCH** | `` | `(ram, 0x7d89b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x7d898d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 419 | `0x7d898d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 420 | `0x7d8992` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 421 | `0x7d8992` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x7d8992` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 423 | `0x7d8992` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 424 | `0x7d8992` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x7d8996` | **CBRANCH** | `` | `(ram, 0x7d89b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x7d8998` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 427 | `0x7d899c` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 428 | `0x7d899c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x7d899c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 430 | `0x7d899c` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 431 | `0x7d899c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x7d89a0` | **CBRANCH** | `` | `(ram, 0x7d89b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x7d89a2` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 434 | `0x7d89a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x7d89a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x7d89a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x7d89a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 438 | `0x7d89a8` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 439 | `0x7d89a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x7d89a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x7d89ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 442 | `0x7d89ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 443 | `0x7d89ae` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 444 | `0x7d89ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x7d89ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7d89b1` | **BRANCH** | `` | `(ram, 0x7d89d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x7d89b3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 448 | `0x7d89b9` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Integer addition |
| 449 | `0x7d89b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 450 | `0x7d89b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x7d89bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x7d89bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 453 | `0x7d89c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 454 | `0x7d89c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x7d89c1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 456 | `0x7d89c4` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Integer addition |
| 457 | `0x7d89c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 458 | `0x7d89c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x7d89c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 460 | `0x7d89c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 461 | `0x7d89cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 462 | `0x7d89cc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 463 | `0x7d89ce` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Integer addition |
| 464 | `0x7d89ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 465 | `0x7d89ce` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x7d89d1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 467 | `0x7d89d1` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x7d89d3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x7d89d6` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 470 | `0x7d89d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 471 | `0x7d89d7` | **CBRANCH** | `` | `(ram, 0x7d897f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x7d89de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 473 | `0x7d89e0` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x7d89f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x7d89f2` | **COPY** | `(unique, 0x100003c3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x7d89f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x7d89f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x7d89f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7d89f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003c3, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x7d89fa` | **INT_ADD** | `(unique, 0x100006bf, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 481 | `0x7d89fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x7d89fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 483 | `0x7d89fa` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 484 | `0x7d89fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x7d89fe` | **CBRANCH** | `` | `(ram, 0x7d8a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x7d8a00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 487 | `0x7d8a00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 488 | `0x7d8a05` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 489 | `0x7d8a05` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x7d8a05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 491 | `0x7d8a05` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 492 | `0x7d8a05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x7d8a09` | **CBRANCH** | `` | `(ram, 0x7d8a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x7d8a0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 495 | `0x7d8a0f` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 496 | `0x7d8a0f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x7d8a0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 498 | `0x7d8a0f` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 499 | `0x7d8a0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x7d8a13` | **CBRANCH** | `` | `(ram, 0x7d8a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x7d8a15` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 502 | `0x7d8a15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x7d8a15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x7d8a18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 505 | `0x7d8a18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 506 | `0x7d8a1b` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 507 | `0x7d8a1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x7d8a1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x7d8a1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 510 | `0x7d8a1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 511 | `0x7d8a21` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 512 | `0x7d8a21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x7d8a21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x7d8a24` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 515 | `0x7d8a26` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x7d8a29` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 517 | `0x7d8a29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 518 | `0x7d8a2a` | **CBRANCH** | `` | `(ram, 0x7d89f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x7d8a35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 520 | `0x7d8a37` | **CBRANCH** | `` | `(ram, 0x7d8b58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x7d8a3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 522 | `0x7d8a3f` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x7d8a55` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x7d8a58` | **COPY** | `(unique, 0x100003db, 4)` | `(unique, 0x1000066d, 4)` | Direct copy/assignment of a value |
| 525 | `0x7d8a58` | **CAST** | `(unique, 0x1000066d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x7d8a5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 527 | `0x7d8a5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x7d8a5c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7d8a5c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003db, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 530 | `0x7d8a5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 531 | `0x7d8a5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 532 | `0x7d8a62` | **INT_ZEXT** | `(stack, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 533 | `0x7d8a66` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 534 | `0x7d8a6a` | **INT_ZEXT** | `(register, 0x18, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 535 | `0x7d8a6e` | **INT_MULT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 536 | `0x7d8a71` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x18, 2)` | Integer addition |
| | | | | | |
| 537 | `0x7d8a77` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 538 | `0x7d8a77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x7d8a77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000675, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 540 | `0x7d8a77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| 541 | `0x7d8a77` | **CAST** | `(unique, 0x10000675, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x7d8a7b` | **CBRANCH** | `` | `(ram, 0x7d8ad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x7d8a7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 544 | `0x7d8a7d` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 545 | `0x7d8a81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 546 | `0x7d8a81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x7d8a81` | **INT_ZEXT** | `(register, 0x18, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 548 | `0x7d8a86` | **INT_MULT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 549 | `0x7d8a89` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x18, 2)` | Integer addition |
| | | | | | |
| 550 | `0x7d8a8f` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 551 | `0x7d8a8f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x7d8a8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000067b, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 553 | `0x7d8a8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| 554 | `0x7d8a8f` | **CAST** | `(unique, 0x1000067b, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x7d8a93` | **CBRANCH** | `` | `(ram, 0x7d8ad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x7d8a95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 557 | `0x7d8a95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x7d8a95` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 559 | `0x7d8a9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 560 | `0x7d8a9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 561 | `0x7d8a9f` | **INT_MULT** | `(unique, 0x100000e3, 2)` | `(register, 0x4, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 562 | `0x7d8aa2` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x100000e3, 2), (unique, 0x100000e5, 2)` | Integer addition |
| | | | | | |
| 563 | `0x7d8aa8` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 564 | `0x7d8aa8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x7d8aa8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000681, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 566 | `0x7d8aa8` | **INT_ZEXT** | `(unique, 0x100000e5, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 567 | `0x7d8aa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| 568 | `0x7d8aa8` | **CAST** | `(unique, 0x10000681, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x7d8aac` | **CBRANCH** | `` | `(ram, 0x7d8ad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x7d8aae` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer addition |
| 571 | `0x7d8aae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x7d8aae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x7d8ab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x7d8ab1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 575 | `0x7d8ab4` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 576 | `0x7d8ab4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x7d8ab4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x7d8ab7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 579 | `0x7d8ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 580 | `0x7d8aba` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(stack, 0x10, 4), (const, 0x5, 4)` | Integer addition |
| 581 | `0x7d8aba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x7d8aba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x7d8abd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 584 | `0x7d8abf` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 585 | `0x7d8abf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x7d8abf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x7d8ac2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 588 | `0x7d8ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 589 | `0x7d8ac5` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(stack, 0x10, 4), (const, 0x7, 4)` | Integer addition |
| 590 | `0x7d8ac5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x7d8ac5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x7d8ac8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 593 | `0x7d8ac8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 594 | `0x7d8acb` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 595 | `0x7d8acb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x7d8acb` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 597 | `0x7d8acb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x7d8ace` | **BRANCH** | `` | `(ram, 0x7d8b3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 599 | `0x7d8aea` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 600 | `0x7d8aea` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x100000e9, 1)` | Zero-extend integer to a larger bit-width |
| 601 | `0x7d8aea` | **INT_RIGHT** | `(unique, 0x100000e9, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 602 | `0x7d8aec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 603 | `0x7d8aec` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 604 | `0x7d8aec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 605 | `0x7d8aec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x7d8af1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 607 | `0x7d8af1` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 608 | `0x7d8af1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 609 | `0x7d8af1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x7d8af5` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000036d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 611 | `0x7d8af5` | **INT_RIGHT** | `(unique, 0x1000036d, 2)` | `(unique, 0x1000068b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 612 | `0x7d8af5` | **CAST** | `(unique, 0x1000068b, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x7d8af7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 614 | `0x7d8af7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 615 | `0x7d8af7` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 616 | `0x7d8afc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 617 | `0x7d8afc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 618 | `0x7d8aff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 619 | `0x7d8aff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 620 | `0x7d8b08` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 621 | `0x7d8b08` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000268, 1)` | Zero-extend integer to a larger bit-width |
| 622 | `0x7d8b08` | **INT_RIGHT** | `(unique, 0x10000268, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 623 | `0x7d8b0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 624 | `0x7d8b0c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 625 | `0x7d8b0e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 626 | `0x7d8b0e` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 627 | `0x7d8b0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 628 | `0x7d8b0e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x7d8b11` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 630 | `0x7d8b11` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |

---

[Next part →](pcode_2.md)