_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007d7d40`

> **Function:** `FUN_007d7d40` | **Entry:** `0x7d7d40` | **Total ops:** 665

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| ushort | ushort | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte * | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d7d4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002ff, 4)` | Load value from memory address |
| 1 | `0x7d7d4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7d7d4b` | **CAST** | `(unique, 0x100002ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d7d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7d7d50` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 5 | `0x7d7d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7d7d56` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7d7d5a` | **CBRANCH** | `` | `(ram, 0x7d847a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7d7d68` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(stack, 0x4, 4), (const, 0x1da, 4)` | Integer addition |
| 9 | `0x7d7d68` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x7d7d68` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7d7d68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7d7d6f` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(stack, 0x4, 4), (const, 0x1dc, 4)` | Integer addition |
| 13 | `0x7d7d6f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7d7d6f` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7d7d6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7d7d78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7d7d7a` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(stack, 0x4, 4), (const, 0x1de, 4)` | Integer addition |
| 18 | `0x7d7d7a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x7d7d7a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x7d7d7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7d7d8d` | **CBRANCH** | `` | `(ram, 0x7d80ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7d7d93` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000030f, 4), (const, 0x9, 4)` | Integer addition |
| 23 | `0x7d7d93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7d7d93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 25 | `0x7d7d93` | **CAST** | `(unique, 0x1000030f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 26 | `0x7d7d93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7d7d97` | **CBRANCH** | `` | `(ram, 0x7d7f04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7d7d9d` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 29 | `0x7d7d9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x7d7d9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7d7da3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7d7da5` | **CBRANCH** | `` | `(ram, 0x7d7e77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7d7da5` | **COPY** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 34 | `0x7d7da5` | **COPY** | `(unique, 0x10000283, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 35 | `0x7d7da5` | **COPY** | `(unique, 0x1000028f, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7d7dab` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 37 | `0x7d7dab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x7d7dab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7d7db1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x7d7db3` | **CBRANCH** | `` | `(ram, 0x7d7e77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7d7db3` | **COPY** | `(unique, 0x100002eb, 4)` | `(unique, 0x10000277, 4)` | Direct copy/assignment of a value |
| 42 | `0x7d7db3` | **COPY** | `(unique, 0x100002f3, 4)` | `(unique, 0x10000283, 4)` | Direct copy/assignment of a value |
| 43 | `0x7d7db3` | **COPY** | `(unique, 0x100002fb, 4)` | `(unique, 0x1000028f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7d7dc1` | **INT_NOTEQUAL** | `(unique, 0x10000213, 1)` | `(unique, 0x1000020f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x7d7dc9` | **CBRANCH** | `` | `(ram, 0x7d80f0, 1), (unique, 0x10000213, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7d7dc9` | **MULTIEQUAL** | `(unique, 0x1000020f, 4)` | `(unique, 0x100002e7, 4), (unique, 0x100002eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7d7dc9` | **MULTIEQUAL** | `(unique, 0x10000214, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7d7dc9` | **MULTIEQUAL** | `(unique, 0x10000218, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7d7dc9` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(unique, 0x100002f7, 4), (unique, 0x100002fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x7d7dd3` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 51 | `0x7d7dd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x7d7dd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7d7ddb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000021c, 4)` | Load value from memory address |
| 54 | `0x7d7ddb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x7d7ddd` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000021c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7d7dde` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 57 | `0x7d7dde` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 58 | `0x7d7dde` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7d7de3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 60 | `0x7d7de3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x7d7de5` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000021c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7d7de6` | **INT_ZEXT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 63 | `0x7d7dea` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 64 | `0x7d7dea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 65 | `0x7d7dea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7d7df3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 67 | `0x7d7df3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 68 | `0x7d7df5` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000021c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7d7df6` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 70 | `0x7d7df6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 71 | `0x7d7df6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7d7e01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x7d7e03` | **CBRANCH** | `` | `(ram, 0x7d7e16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7d7e05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x7d7e09` | **CBRANCH** | `` | `(ram, 0x7d7e16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7d7e0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7d7e0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x7d7e12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000218, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 79 | `0x7d7e14` | **BRANCH** | `` | `(ram, 0x7d7e5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x7d7e21` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x7d7e26` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7d7e2e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x7d7e34` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 84 | `0x7d7e37` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 85 | `0x7d7e3a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 86 | `0x7d7e49` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x7d7e4e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 88 | `0x7d7e50` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 89 | `0x7d7e50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x7d7e50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7d7e56` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 92 | `0x7d7e59` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 93 | `0x7d7e59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 94 | `0x7d7e59` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7d7e5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000218, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 96 | `0x7d7e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000214, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x7d7e62` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000218, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7d7e63` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000020f, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 99 | `0x7d7e6c` | **COPY** | `(unique, 0x100002e7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x7d7e6c` | **COPY** | `(unique, 0x100002ef, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 101 | `0x7d7e6c` | **COPY** | `(unique, 0x100002f7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7d7e7f` | **INT_NOTEQUAL** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x7d7e83` | **CBRANCH** | `` | `(ram, 0x7d80ec, 1), (unique, 0x100001bc, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7d7e83` | **MULTIEQUAL** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000277, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7d7e83` | **MULTIEQUAL** | `(unique, 0x100001bd, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7d7e83` | **MULTIEQUAL** | `(unique, 0x100001c1, 4)` | `(unique, 0x1000027f, 4), (unique, 0x10000283, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7d7e83` | **MULTIEQUAL** | `(unique, 0x100001c5, 4)` | `(unique, 0x1000028b, 4), (unique, 0x1000028f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x7d7e8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001c1, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x7d7e8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7d7e8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x7d7e97` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001c1, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7d7e98` | **INT_ZEXT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 113 | `0x7d7e9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x7d7e9e` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001c1, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x7d7ea7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x7d7ea9` | **CBRANCH** | `` | `(ram, 0x7d7eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7d7eab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x7d7eaf` | **CBRANCH** | `` | `(ram, 0x7d7eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7d7eb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7d7eb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x7d7eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c5, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 122 | `0x7d7eb6` | **BRANCH** | `` | `(ram, 0x7d7ef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x7d7ec3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 124 | `0x7d7ec8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x7d7ed0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x7d7ed6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 127 | `0x7d7ed9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 128 | `0x7d7edc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 129 | `0x7d7ee7` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 130 | `0x7d7eec` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 131 | `0x7d7eee` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 132 | `0x7d7ef1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c5, 4), (register, 0x...` | Store value to memory address |
| 133 | `0x7d7ef1` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 134 | `0x7d7ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001bd, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x7d7ef7` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001c5, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7d7ef8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 137 | `0x7d7efd` | **COPY** | `(unique, 0x10000273, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x7d7efd` | **COPY** | `(unique, 0x1000027f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 139 | `0x7d7efd` | **COPY** | `(unique, 0x1000028b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7d7f04` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 141 | `0x7d7f04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x7d7f04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7d7f0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x7d7f0c` | **CBRANCH** | `` | `(ram, 0x7d8059, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7d7f0c` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 146 | `0x7d7f0c` | **COPY** | `(unique, 0x10000247, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 147 | `0x7d7f0c` | **COPY** | `(unique, 0x10000253, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7d7f12` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 149 | `0x7d7f12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x7d7f12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7d7f18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x7d7f1a` | **CBRANCH** | `` | `(ram, 0x7d8059, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7d7f1a` | **COPY** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000023b, 4)` | Direct copy/assignment of a value |
| 154 | `0x7d7f1a` | **COPY** | `(unique, 0x10000267, 4)` | `(unique, 0x10000247, 4)` | Direct copy/assignment of a value |
| 155 | `0x7d7f1a` | **COPY** | `(unique, 0x1000026f, 4)` | `(unique, 0x10000253, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x7d7f28` | **INT_NOTEQUAL** | `(unique, 0x100001ab, 1)` | `(unique, 0x100001a7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x7d7f2e` | **CBRANCH** | `` | `(ram, 0x7d80ec, 1), (unique, 0x100001ab, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7d7f2e` | **MULTIEQUAL** | `(unique, 0x100001a7, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000025f, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7d7f2e` | **MULTIEQUAL** | `(unique, 0x100001ac, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7d7f2e` | **MULTIEQUAL** | `(unique, 0x100001b0, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000267, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7d7f2e` | **MULTIEQUAL** | `(unique, 0x100001b4, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x7d7f3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x7d7f40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7d7f40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x7d7f43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7d7f43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x7d7f43` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000014f, 2)` | Zero-extend integer to a larger bit-width |
| 168 | `0x7d7f43` | **PIECE** | `(unique, 0x1000014f, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 169 | `0x7d7f46` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7d7f46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x7d7f46` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000151, 2)` | Zero-extend integer to a larger bit-width |
| 172 | `0x7d7f46` | **PIECE** | `(unique, 0x10000151, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 173 | `0x7d7f50` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001b4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x7d7f55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 175 | `0x7d7f57` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x7d7f57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x7d7f57` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000153, 2)` | Zero-extend integer to a larger bit-width |
| 178 | `0x7d7f57` | **PIECE** | `(unique, 0x10000153, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 179 | `0x7d7f5a` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001b4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7d7f5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014f, 2), (unique, 0x10000151, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x7d7f68` | **CBRANCH** | `` | `(ram, 0x7d7f73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7d7f6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014f, 2), (unique, 0x10000153, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x7d7f6d` | **CBRANCH** | `` | `(ram, 0x7d8033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x7d7f78` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 185 | `0x7d7f78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x7d7f78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7d7f82` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 188 | `0x7d7f82` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x7d7f82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7d7f89` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x7d7f99` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 192 | `0x7d7f99` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 193 | `0x7d7f99` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 194 | `0x7d7f9b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 195 | `0x7d7fa4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 196 | `0x7d7fa4` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 197 | `0x7d7fa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 198 | `0x7d7fa4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x7d7fa9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 200 | `0x7d7fa9` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 201 | `0x7d7fa9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 202 | `0x7d7fa9` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 203 | `0x7d7fa9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7d7fad` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 205 | `0x7d7fad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x7d7fad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7d7fb7` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x7d7fbd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 209 | `0x7d7fc2` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 210 | `0x7d7fc2` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 211 | `0x7d7fc4` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 212 | `0x7d7fc7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 213 | `0x7d7fc7` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 214 | `0x7d7fc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 215 | `0x7d7fc7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7d7fcc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 217 | `0x7d7fcc` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 218 | `0x7d7fcc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 219 | `0x7d7fcc` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 220 | `0x7d7fcc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7d7fd8` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 222 | `0x7d7fdb` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 223 | `0x7d7fe1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 224 | `0x7d7fe3` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 225 | `0x7d7fe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x7d7fe3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7d7fe9` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 228 | `0x7d7fe9` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 229 | `0x7d7feb` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 230 | `0x7d7fee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 231 | `0x7d7fee` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 232 | `0x7d7fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 233 | `0x7d7fee` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7d7ff3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 235 | `0x7d7ff3` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 236 | `0x7d7ff3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 237 | `0x7d7ff3` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 238 | `0x7d7ff3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7d8001` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 240 | `0x7d8004` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 241 | `0x7d8006` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 242 | `0x7d8009` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 243 | `0x7d8010` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 244 | `0x7d8016` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 245 | `0x7d8016` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 246 | `0x7d8018` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 247 | `0x7d8018` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x7d8018` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7d801e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 250 | `0x7d8021` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 251 | `0x7d8021` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 252 | `0x7d8021` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 253 | `0x7d8021` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7d8024` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 255 | `0x7d8024` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 256 | `0x7d8024` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 257 | `0x7d8024` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x7d802f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x7d8033` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x1000014f, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7d8033` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001ac, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x7d8039` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000223, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 262 | `0x7d8039` | **INT_RIGHT** | `(unique, 0x10000223, 2)` | `(register, 0x0, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 263 | `0x7d803b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b0, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 264 | `0x7d803d` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001b0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x7d803e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| 266 | `0x7d803e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 267 | `0x7d8044` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001b0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x7d8045` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001a7, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 269 | `0x7d804e` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 270 | `0x7d804e` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 271 | `0x7d804e` | **COPY** | `(unique, 0x1000026b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x7d805d` | **INT_NOTEQUAL** | `(unique, 0x1000019a, 1)` | `(unique, 0x10000196, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x7d8063` | **CBRANCH** | `` | `(ram, 0x7d80ec, 1), (unique, 0x1000019a, 1)` | Conditional branch based on boolean condition |
| 274 | `0x7d8063` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(unique, 0x10000237, 4), (unique, 0x1000023b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7d8063` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7d8063` | **MULTIEQUAL** | `(unique, 0x1000019f, 4)` | `(unique, 0x10000243, 4), (unique, 0x10000247, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7d8063` | **MULTIEQUAL** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000253, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x7d8071` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001a3, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x7d8073` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x7d8073` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 281 | `0x7d8076` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7d8076` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x7d8076` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000157, 2)` | Zero-extend integer to a larger bit-width |
| 284 | `0x7d8076` | **PIECE** | `(unique, 0x10000157, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 285 | `0x7d8079` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x7d8079` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x7d8079` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000159, 2)` | Zero-extend integer to a larger bit-width |
| 288 | `0x7d8079` | **PIECE** | `(unique, 0x10000159, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 289 | `0x7d8081` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001a3, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x7d8086` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 291 | `0x7d8088` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x7d8088` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x7d8088` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000015b, 2)` | Zero-extend integer to a larger bit-width |
| 294 | `0x7d8088` | **PIECE** | `(unique, 0x1000015b, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 295 | `0x7d808b` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001a3, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x7d808e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000157, 2), (unique, 0x10000159, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x7d8095` | **CBRANCH** | `` | `(ram, 0x7d809c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x7d8097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000157, 2), (unique, 0x1000015b, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x7d809a` | **CBRANCH** | `` | `(ram, 0x7d80ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x7d80a3` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x7d80ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000019b, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x7d80b6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 303 | `0x7d80b9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 304 | `0x7d80c2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 305 | `0x7d80c4` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 306 | `0x7d80c9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 307 | `0x7d80cf` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 308 | `0x7d80d4` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000019f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x7d80d5` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000225, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 310 | `0x7d80d5` | **INT_RIGHT** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 311 | `0x7d80d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019f, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 312 | `0x7d80da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 1)` | Store value to memory address |
| 313 | `0x7d80da` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 314 | `0x7d80e0` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000019f, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x7d80e1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000196, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 316 | `0x7d80ea` | **COPY** | `(unique, 0x10000237, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x7d80ea` | **COPY** | `(unique, 0x10000243, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 318 | `0x7d80ea` | **COPY** | `(unique, 0x1000024f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x7d80f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000214, 4), (stack, 0xffffffffffffffdc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x7d80f4` | **LOAD** | `(unique, 0x10000229, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x7d80f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 322 | `0x7d80f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x7d80f4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000229, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 324 | `0x7d80f8` | **CBRANCH** | `` | `(ram, 0x7d843c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x7d80fe` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(unique, 0x10000373, 4), (const, 0x9, 4)` | Integer addition |
| 326 | `0x7d80fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x7d80fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 328 | `0x7d80fe` | **CAST** | `(unique, 0x10000373, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 329 | `0x7d80fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x7d8102` | **CBRANCH** | `` | `(ram, 0x7d8257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x7d8108` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 332 | `0x7d8108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 333 | `0x7d8108` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x7d810e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x7d8110` | **CBRANCH** | `` | `(ram, 0x7d81d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 336 | `0x7d8110` | **COPY** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 337 | `0x7d8110` | **COPY** | `(unique, 0x100002cf, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7d8116` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 339 | `0x7d8116` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x7d8116` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x7d811c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x7d811e` | **CBRANCH** | `` | `(ram, 0x7d81d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7d811e` | **COPY** | `(unique, 0x100002db, 4)` | `(unique, 0x100002c3, 4)` | Direct copy/assignment of a value |
| 344 | `0x7d811e` | **COPY** | `(unique, 0x100002e3, 4)` | `(unique, 0x100002cf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x7d812c` | **INT_NOTEQUAL** | `(unique, 0x10000200, 1)` | `(unique, 0x100001fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 346 | `0x7d812e` | **CBRANCH** | `` | `(ram, 0x7d843c, 1), (unique, 0x10000200, 1)` | Conditional branch based on boolean condition |
| 347 | `0x7d812e` | **MULTIEQUAL** | `(unique, 0x100001fc, 4)` | `(unique, 0x100002d7, 4), (unique, 0x100002db, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7d812e` | **MULTIEQUAL** | `(unique, 0x10000201, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7d812e` | **MULTIEQUAL** | `(unique, 0x10000205, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7d812e` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002e3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x7d8138` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 352 | `0x7d8138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x7d8138` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7d8140` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000209, 4)` | Load value from memory address |
| 355 | `0x7d8140` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 356 | `0x7d8142` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000209, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x7d8145` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 358 | `0x7d8145` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 359 | `0x7d8147` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000209, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x7d8148` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 361 | `0x7d8148` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 362 | `0x7d8148` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x7d814b` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 364 | `0x7d814b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 365 | `0x7d814b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7d814e` | **INT_ZEXT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 367 | `0x7d8158` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 368 | `0x7d8158` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 369 | `0x7d815a` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000209, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x7d815b` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 371 | `0x7d815b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 372 | `0x7d815b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x7d8166` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 374 | `0x7d8168` | **CBRANCH** | `` | `(ram, 0x7d8170, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x7d816a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 376 | `0x7d816e` | **CBRANCH** | `` | `(ram, 0x7d817a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x7d8176` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x7d817a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000205, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x7d8182` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 380 | `0x7d8187` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 381 | `0x7d818d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 382 | `0x7d8190` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 383 | `0x7d8193` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 384 | `0x7d81a3` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 385 | `0x7d81a8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 386 | `0x7d81aa` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 387 | `0x7d81aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 388 | `0x7d81aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x7d81b0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 390 | `0x7d81b3` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000201, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x7d81b4` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 392 | `0x7d81b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 393 | `0x7d81b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x7d81b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000201, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 395 | `0x7d81ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 396 | `0x7d81c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 397 | `0x7d81c2` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000201, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x7d81c3` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000209, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x7d81c4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001fc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 400 | `0x7d81cd` | **COPY** | `(unique, 0x100002d7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x7d81cd` | **COPY** | `(unique, 0x100002df, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x7d81de` | **INT_NOTEQUAL** | `(unique, 0x100001ef, 1)` | `(unique, 0x100001eb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 403 | `0x7d81e0` | **CBRANCH** | `` | `(ram, 0x7d843c, 1), (unique, 0x100001ef, 1)` | Conditional branch based on boolean condition |
| 404 | `0x7d81e0` | **MULTIEQUAL** | `(unique, 0x100001eb, 4)` | `(unique, 0x100002bf, 4), (unique, 0x100002c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7d81e0` | **MULTIEQUAL** | `(unique, 0x100001f0, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7d81e0` | **MULTIEQUAL** | `(unique, 0x100001f4, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7d81e0` | **MULTIEQUAL** | `(unique, 0x100001f8, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002cf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x7d81ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001f8, 4)` | Load value from memory address |
| | | | | | |
| 409 | `0x7d81ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x7d81ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x7d81f2` | **INT_ZEXT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 412 | `0x7d81f6` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001f8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x7d81f7` | **INT_ZEXT** | `(stack, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 414 | `0x7d81fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 415 | `0x7d81fd` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001f8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x7d81fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x7d8200` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 418 | `0x7d8204` | **CBRANCH** | `` | `(ram, 0x7d820a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x7d8206` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 420 | `0x7d8208` | **CBRANCH** | `` | `(ram, 0x7d8214, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x7d8210` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x7d8214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001f0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x7d8231` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| | | | | | |
| 424 | `0x7d8233` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 425 | `0x7d8236` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 426 | `0x7d8239` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 427 | `0x7d823e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f4, 4), (register, 0x...` | Store value to memory address |
| 428 | `0x7d823e` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000022d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 429 | `0x7d823e` | **INT_RIGHT** | `(unique, 0x1000022d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 430 | `0x7d8240` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 431 | `0x7d8242` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001f4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x7d8243` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 433 | `0x7d8249` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001f4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x7d824a` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001f8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x7d824b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001eb, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 436 | `0x7d8250` | **COPY** | `(unique, 0x100002bf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 437 | `0x7d8250` | **COPY** | `(unique, 0x100002cb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x7d8257` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 439 | `0x7d8257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 440 | `0x7d8257` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x7d825d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x7d825f` | **CBRANCH** | `` | `(ram, 0x7d83a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 443 | `0x7d825f` | **COPY** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 444 | `0x7d825f` | **COPY** | `(unique, 0x100002a7, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x7d8265` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 446 | `0x7d8265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 447 | `0x7d8265` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x7d826b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x7d826d` | **CBRANCH** | `` | `(ram, 0x7d83a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 450 | `0x7d826d` | **COPY** | `(unique, 0x100002b3, 4)` | `(unique, 0x1000029b, 4)` | Direct copy/assignment of a value |
| 451 | `0x7d826d` | **COPY** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002a7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x7d8279` | **INT_NOTEQUAL** | `(unique, 0x100001de, 1)` | `(unique, 0x100001da, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x7d827f` | **CBRANCH** | `` | `(ram, 0x7d843c, 1), (unique, 0x100001de, 1)` | Conditional branch based on boolean condition |
| 454 | `0x7d827f` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7d827f` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7d827f` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(register, 0x18, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7d827f` | **MULTIEQUAL** | `(unique, 0x100001e7, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002bb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x7d828d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001e7, 4)` | Load value from memory address |
| | | | | | |
| 459 | `0x7d8290` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 460 | `0x7d8290` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 461 | `0x7d8293` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x7d8293` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x7d8293` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000015d, 2)` | Zero-extend integer to a larger bit-width |
| 464 | `0x7d8293` | **PIECE** | `(unique, 0x1000015d, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 465 | `0x7d8296` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 466 | `0x7d8296` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x7d8296` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000015f, 2)` | Zero-extend integer to a larger bit-width |
| 468 | `0x7d8296` | **PIECE** | `(unique, 0x1000015f, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 469 | `0x7d829e` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100001e7, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x7d82a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 471 | `0x7d82a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 472 | `0x7d82a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x7d82a6` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000161, 2)` | Zero-extend integer to a larger bit-width |
| 474 | `0x7d82a6` | **PIECE** | `(unique, 0x10000161, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 475 | `0x7d82a9` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100001e7, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x7d82ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015d, 2), (unique, 0x1000015f, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 477 | `0x7d82b3` | **CBRANCH** | `` | `(ram, 0x7d82be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x7d82b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015d, 2), (unique, 0x10000161, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 479 | `0x7d82b8` | **CBRANCH** | `` | `(ram, 0x7d8378, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x7d82c5` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 481 | `0x7d82c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 482 | `0x7d82c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x7d82ce` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 484 | `0x7d82d6` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 485 | `0x7d82d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 486 | `0x7d82d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x7d82e2` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 488 | `0x7d82e2` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 489 | `0x7d82e2` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 490 | `0x7d82e4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 491 | `0x7d82ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 492 | `0x7d82ed` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 493 | `0x7d82ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 494 | `0x7d82ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x7d82f2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 496 | `0x7d82f2` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 497 | `0x7d82f2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 498 | `0x7d82f2` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 499 | `0x7d82f2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x7d82f6` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 501 | `0x7d82f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 502 | `0x7d82f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x7d8300` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 504 | `0x7d8306` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 505 | `0x7d830b` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 506 | `0x7d830b` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 507 | `0x7d830d` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 508 | `0x7d8310` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 509 | `0x7d8310` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 510 | `0x7d8310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 511 | `0x7d8310` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x7d8315` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 513 | `0x7d8315` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 514 | `0x7d8315` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 515 | `0x7d8315` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 516 | `0x7d8315` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x7d8319` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 518 | `0x7d8319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 519 | `0x7d8319` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x7d8321` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 521 | `0x7d8326` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 522 | `0x7d832c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 523 | `0x7d832e` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 524 | `0x7d832e` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 525 | `0x7d8330` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 526 | `0x7d8337` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 527 | `0x7d8337` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 528 | `0x7d8337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 529 | `0x7d8337` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x7d833c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 531 | `0x7d833c` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 532 | `0x7d833c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 533 | `0x7d833c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 534 | `0x7d833c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x7d8340` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 536 | `0x7d8345` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 537 | `0x7d8347` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 538 | `0x7d834a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 539 | `0x7d8351` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 540 | `0x7d8357` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 541 | `0x7d8357` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 542 | `0x7d8359` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 543 | `0x7d8359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 544 | `0x7d8359` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x7d835f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 546 | `0x7d8362` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 547 | `0x7d8362` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 548 | `0x7d8362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 549 | `0x7d8362` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x7d8369` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 551 | `0x7d8369` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 552 | `0x7d8369` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 553 | `0x7d8369` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x7d8374` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x7d8378` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x1000015d, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7d8378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001df, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 557 | `0x7d837a` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001e3, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x7d837b` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000231, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 559 | `0x7d837b` | **INT_RIGHT** | `(unique, 0x10000231, 2)` | `(register, 0x0, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 560 | `0x7d837d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e3, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 561 | `0x7d8380` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| 562 | `0x7d8380` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 563 | `0x7d8382` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 564 | `0x7d8385` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001e3, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 565 | `0x7d8386` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 566 | `0x7d8388` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 567 | `0x7d8388` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 568 | `0x7d838f` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001e3, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x7d8391` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 570 | `0x7d8393` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001e3, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x7d8394` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100001e7, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x7d8395` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001da, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 573 | `0x7d839e` | **COPY** | `(unique, 0x100002af, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 574 | `0x7d839e` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x7d83af` | **INT_NOTEQUAL** | `(unique, 0x100001cd, 1)` | `(unique, 0x100001c9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 576 | `0x7d83b1` | **CBRANCH** | `` | `(ram, 0x7d843c, 1), (unique, 0x100001cd, 1)` | Conditional branch based on boolean condition |
| 577 | `0x7d83b1` | **MULTIEQUAL** | `(unique, 0x100001c9, 4)` | `(unique, 0x10000297, 4), (unique, 0x1000029b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7d83b1` | **MULTIEQUAL** | `(unique, 0x100001ce, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7d83b1` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7d83b1` | **MULTIEQUAL** | `(unique, 0x100001d6, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 581 | `0x7d83c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 582 | `0x7d83c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 583 | `0x7d83c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 584 | `0x7d83c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 585 | `0x7d83c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001d6, 4)` | Load value from memory address |
| 586 | `0x7d83c7` | **PIECE** | `(register, 0x8, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 587 | `0x7d83c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 588 | `0x7d83c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x7d83c9` | **PIECE** | `(register, 0x0, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 590 | `0x7d83d1` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001d6, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x7d83d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 592 | `0x7d83d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 593 | `0x7d83d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 594 | `0x7d83d9` | **PIECE** | `(register, 0x0, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 595 | `0x7d83db` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001d6, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 596 | `0x7d83de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 597 | `0x7d83e1` | **CBRANCH** | `` | `(ram, 0x7d83e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x7d83e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 599 | `0x7d83e6` | **CBRANCH** | `` | `(ram, 0x7d83f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x7d83ef` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x7d83f7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 602 | `0x7d83f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001ce, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x7d83fc` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 604 | `0x7d8402` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 605 | `0x7d8405` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 606 | `0x7d8408` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 607 | `0x7d840e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 608 | `0x7d8410` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 609 | `0x7d8415` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 610 | `0x7d8419` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 611 | `0x7d841c` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000233, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 612 | `0x7d841c` | **INT_RIGHT** | `(unique, 0x10000233, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 613 | `0x7d841e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d2, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 614 | `0x7d8420` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001d2, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 615 | `0x7d8421` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| 616 | `0x7d8421` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 617 | `0x7d8423` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 618 | `0x7d8425` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001d2, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 619 | `0x7d8426` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 620 | `0x7d8428` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 621 | `0x7d8428` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 622 | `0x7d842f` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001d2, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)