# P-code Listing: `FUN_0053f090`

> **Function:** `FUN_0053f090` | **Entry:** `0x53f090` | **Total ops:** 175

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f095` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x53f09a` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x53f09c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x53f09c` | **CBRANCH** | `` | `(ram, 0x53f09e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53f09c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x53f09c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x53f09c` | **BRANCH** | `` | `(ram, 0x53f09c, 1)` | Unconditional jump to target address |
| 7 | `0x53f09c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x53f09c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000082, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x53f09c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x53f09c` | **COPY** | `(unique, 0x10000082, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x53f09e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x53f0a1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 13 | `0x53f0a1` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x53f0a6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x53f0a6` | **CBRANCH** | `` | `(ram, 0x53f0a8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x53f0a6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x53f0a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x53f0a6` | **BRANCH** | `` | `(ram, 0x53f0a6, 1)` | Unconditional jump to target address |
| 19 | `0x53f0a6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x53f0a6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x53f0a6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x53f0a6` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x53f0a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000086, 4), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x53f0a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x89, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x53f0a8` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x53f0af` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (const, 0x222, 4)` | Integer addition |
| 27 | `0x53f0af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 28 | `0x53f0af` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 29 | `0x53f0af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x53f0b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000092, 4), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x53f0b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x88, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x53f0b6` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x53f0bd` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0x21e, 4)` | Integer addition |
| 34 | `0x53f0bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 35 | `0x53f0bd` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x53f0bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x53f0c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4), (const, 0x0, 2)` | Store value to memory address |
| 38 | `0x53f0c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x87, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x53f0c4` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x53f0cb` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (const, 0x21a, 4)` | Integer addition |
| 41 | `0x53f0cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x53f0cb` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x53f0cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x53f0d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000aa, 4), (const, 0x0, 2)` | Store value to memory address |
| 45 | `0x53f0d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x86, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x53f0d2` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x53f0d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ae, 4), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x53f0d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x53f0d9` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x53f0e0` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (const, 0x22a, 4)` | Integer addition |
| 51 | `0x53f0e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 52 | `0x53f0e0` | **CAST** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 53 | `0x53f0e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x53f0e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ba, 4), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x53f0e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x53f0e7` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x53f0ee` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (const, 0x226, 4)` | Integer addition |
| 58 | `0x53f0ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 59 | `0x53f0ee` | **CAST** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 60 | `0x53f0ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x53f0f5` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (const, 0x232, 4)` | Integer addition |
| 62 | `0x53f0f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 63 | `0x53f0f5` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 64 | `0x53f0f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x53f0fc` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x23a, 4)` | Integer addition |
| 66 | `0x53f0fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 67 | `0x53f0fc` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 68 | `0x53f0fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x53f103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d6, 4), (const, 0x0, 2)` | Store value to memory address |
| 70 | `0x53f103` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x53f103` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x53f10a` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (const, 0x236, 4)` | Integer addition |
| 73 | `0x53f10a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 74 | `0x53f10a` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 75 | `0x53f10a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x53f111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e2, 4), (const, 0x0, 2)` | Store value to memory address |
| 77 | `0x53f111` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x53f111` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x53f118` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (const, 0x246, 4)` | Integer addition |
| 80 | `0x53f118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 81 | `0x53f118` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 82 | `0x53f118` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x53f11f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ee, 4), (const, 0x0, 2)` | Store value to memory address |
| 84 | `0x53f11f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x91, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x53f11f` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x53f126` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (const, 0x242, 4)` | Integer addition |
| 87 | `0x53f126` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 88 | `0x53f126` | **CAST** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 89 | `0x53f126` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x53f12d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fa, 4), (const, 0x0, 2)` | Store value to memory address |
| 91 | `0x53f12d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x90, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x53f12d` | **CAST** | `(unique, 0x100000fa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x53f134` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (const, 0x23e, 4)` | Integer addition |
| 94 | `0x53f134` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 95 | `0x53f134` | **CAST** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 96 | `0x53f134` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x53f13b` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (const, 0x24e, 4)` | Integer addition |
| 98 | `0x53f13b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 99 | `0x53f13b` | **CAST** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 100 | `0x53f13b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x53f142` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010e, 4), (const, 0x0, 2)` | Store value to memory address |
| 102 | `0x53f142` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x93, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x53f142` | **CAST** | `(unique, 0x1000010e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x53f149` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (const, 0x24a, 4)` | Integer addition |
| 105 | `0x53f149` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 106 | `0x53f149` | **CAST** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 107 | `0x53f149` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x53f150` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011a, 4), (const, 0x0, 2)` | Store value to memory address |
| 109 | `0x53f150` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x92, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x53f150` | **CAST** | `(unique, 0x1000011a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x53f157` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011e, 4), (const, 0x0, 2)` | Store value to memory address |
| 112 | `0x53f157` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x53f157` | **CAST** | `(unique, 0x1000011e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x53f15e` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000122, 4), (const, 0x22e, 4)` | Integer addition |
| 115 | `0x53f15e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 116 | `0x53f15e` | **CAST** | `(unique, 0x10000122, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 117 | `0x53f15e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x53f165` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (const, 0x252, 4)` | Integer addition |
| 119 | `0x53f165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 120 | `0x53f165` | **CAST** | `(unique, 0x1000012a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 121 | `0x53f165` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x53f16c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000132, 4), (const, 0x0, 2)` | Store value to memory address |
| 123 | `0x53f16c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x53f16c` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x53f173` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (const, 0x25a, 4)` | Integer addition |
| 126 | `0x53f173` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 127 | `0x53f173` | **CAST** | `(unique, 0x10000136, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 128 | `0x53f173` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x53f17a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013e, 4), (const, 0x0, 2)` | Store value to memory address |
| 130 | `0x53f17a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x96, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x53f17a` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x53f181` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x10000142, 4), (const, 0x256, 4)` | Integer addition |
| 133 | `0x53f181` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 134 | `0x53f181` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 135 | `0x53f181` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x53f188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014a, 4), (const, 0x0, 2)` | Store value to memory address |
| 137 | `0x53f188` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x95, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x53f188` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x53f18f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014e, 4), (const, 0x0, 2)` | Store value to memory address |
| 140 | `0x53f18f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x9a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x53f18f` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x53f196` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x10000152, 4), (const, 0x266, 4)` | Integer addition |
| 143 | `0x53f196` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 144 | `0x53f196` | **CAST** | `(unique, 0x10000152, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 145 | `0x53f196` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x53f19d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015a, 4), (const, 0x0, 2)` | Store value to memory address |
| 147 | `0x53f19d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x99, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x53f19d` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x53f1a4` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (const, 0x262, 4)` | Integer addition |
| 150 | `0x53f1a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 151 | `0x53f1a4` | **CAST** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 152 | `0x53f1a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x53f1ab` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000166, 4), (const, 0x25e, 4)` | Integer addition |
| 154 | `0x53f1ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 155 | `0x53f1ab` | **CAST** | `(unique, 0x10000166, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 156 | `0x53f1ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x53f1b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4), (const, 0x0, 2)` | Store value to memory address |
| 158 | `0x53f1b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x98, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x53f1b2` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x53f1b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000172, 4), (const, 0x0, 2)` | Store value to memory address |
| 161 | `0x53f1b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x97, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x53f1b9` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x53f1c0` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000176, 4), (const, 0x26e, 4)` | Integer addition |
| 164 | `0x53f1c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 165 | `0x53f1c0` | **CAST** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 166 | `0x53f1c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x53f1c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017e, 4), (const, 0x0, 2)` | Store value to memory address |
| 168 | `0x53f1c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x9b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x53f1c7` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x53f1ce` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x10000182, 4), (const, 0x26a, 4)` | Integer addition |
| 171 | `0x53f1ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 172 | `0x53f1ce` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 173 | `0x53f1ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x53f1d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |