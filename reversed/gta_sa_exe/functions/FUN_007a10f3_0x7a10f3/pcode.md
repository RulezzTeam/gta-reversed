# P-code Listing: `FUN_007a10f3`

> **Function:** `FUN_007a10f3` | **Entry:** `0x7a10f3` | **Total ops:** 149

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a10f3` | **COPY** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a10fa` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7a1104` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7a1104` | **CBRANCH** | `` | `(ram, 0x7a123e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7a110d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x7a1110` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x7a1110` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 7 | `0x7a1110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 8 | `0x7a1110` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7a1115` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x7a1117` | **CBRANCH** | `` | `(ram, 0x7a1234, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7a111d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x7a111f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7a1121` | **CBRANCH** | `` | `(ram, 0x7a1234, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7a1129` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x7a112f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x7a1134` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7a113a` | **CBRANCH** | `` | `(ram, 0x7a11b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7a113c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7a1142` | **CBRANCH** | `` | `(ram, 0x7a11b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7a1144` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7a114a` | **CBRANCH** | `` | `(ram, 0x7a11b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7a114c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x7a1152` | **CBRANCH** | `` | `(ram, 0x7a11b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7a1154` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xe1000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x7a115a` | **CBRANCH** | `` | `(ram, 0x7a11bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7a1161` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7a1164` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x7a1164` | **CBRANCH** | `` | `(ram, 0x7a1234, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7a116a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7a116a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7a116d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7a116d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7a116d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x7a1171` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x7a1173` | **CBRANCH** | `` | `(ram, 0x7a11a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7a1178` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 37 | `0x7a1178` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 38 | `0x7a1178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x7a1178` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7a117b` | **LOAD** | `(unique, 0x100000a8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7a117b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7a117b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7a117e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 44 | `0x7a117e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 45 | `0x7a117e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7a117e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7a1180` | **CBRANCH** | `` | `(ram, 0x7a1199, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7a1185` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000009c, 4), (const, 0x4, 4)` | Integer multiplication |
| 49 | `0x7a1185` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 50 | `0x7a1185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 51 | `0x7a1185` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7a1188` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x7a118a` | **CBRANCH** | `` | `(ram, 0x7a1199, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7a118c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000009c, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 55 | `0x7a118e` | **CBRANCH** | `` | `(ram, 0x7a1199, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7a1190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 57 | `0x7a1190` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x7a1193` | **CBRANCH** | `` | `(ram, 0x7a1247, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7a1199` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x7a119c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7a119c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7a119f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7a11a2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 64 | `0x7a11a5` | **CBRANCH** | `` | `(ram, 0x7a117e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7a11a7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x7a11aa` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x7a11ab` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 68 | `0x7a11b1` | **CBRANCH** | `` | `(ram, 0x7a116d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7a11b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xe1000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x7a11bb` | **CBRANCH** | `` | `(ram, 0x7a11c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7a11bd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7a11c0` | **BRANCH** | `` | `(ram, 0x7a11c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x7a11c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x7a11ca` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7a11cd` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x7a11cd` | **CBRANCH** | `` | `(ram, 0x7a1234, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7a11cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7a11cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7a11d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7a11d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x7a11d5` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 82 | `0x7a11d7` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7a11da` | **CBRANCH** | `` | `(ram, 0x7a122b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7a11df` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 85 | `0x7a11df` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 86 | `0x7a11df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 87 | `0x7a11df` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7a11e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7a11e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7a11e8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 91 | `0x7a11e8` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 92 | `0x7a11e8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7a11eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 94 | `0x7a11eb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7a11eb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x7a11ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x7a11f0` | **CBRANCH** | `` | `(ram, 0x7a1205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x7a11f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000009c, 4), (const, 0x4, 4)` | Integer multiplication |
| 99 | `0x7a11f5` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 100 | `0x7a11f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 101 | `0x7a11f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7a11f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x7a11fa` | **CBRANCH** | `` | `(ram, 0x7a1205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x7a11fc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000009c, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 105 | `0x7a11fe` | **CBRANCH** | `` | `(ram, 0x7a1205, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7a1200` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 107 | `0x7a1200` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x7a1203` | **CBRANCH** | `` | `(ram, 0x7a1247, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7a1208` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x7a1208` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7a1208` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7a120b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 113 | `0x7a120b` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 114 | `0x7a120b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 115 | `0x7a120b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7a120e` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 117 | `0x7a120e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7a120e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 119 | `0x7a120e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x7a120e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7a1212` | **CBRANCH** | `` | `(ram, 0x7a124c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x7a1214` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 123 | `0x7a1214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x7a1214` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 125 | `0x7a1214` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7a1218` | **CBRANCH** | `` | `(ram, 0x7a124c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7a121a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 128 | `0x7a121d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7a121d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x7a1220` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x7a1223` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 132 | `0x7a1226` | **CBRANCH** | `` | `(ram, 0x7a11eb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7a122b` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x7a122b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x7a122c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 136 | `0x7a1232` | **CBRANCH** | `` | `(ram, 0x7a11d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7a1234` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 138 | `0x7a1235` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 139 | `0x7a1238` | **CBRANCH** | `` | `(ram, 0x7a110d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x7a1240` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x7a1240` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 142 | `0x7a1240` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 143 | `0x7a1240` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7a1244` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x7a1244` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 146 | `0x7a1244` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x7a1244` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 148 | `0x7a125b` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |