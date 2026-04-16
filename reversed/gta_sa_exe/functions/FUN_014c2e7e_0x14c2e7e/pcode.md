_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_014c2e7e`

> **Function:** `FUN_014c2e7e` | **Entry:** `0x14c2e7e` | **Total ops:** 773

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1000600c, 4)` | — | — | Yes |
| `?` | `(unique, 0x100001bb, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006090, 4)` | — | — | Yes |
| `FUN_014c45ac` | `0x14c45ac` | — | [method.md](../FUN_014c45ac_0x14c45ac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int * | int | — |
| char * | char | — |
| undefined * | undefined | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c2e8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x14c2e8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x14c2e92` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 3 | `0x14c2e92` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14c2e95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x14c2e95` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 6 | `0x14c2e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x14c2e98` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 8 | `0x14c2e9d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x14c2ea3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 10 | `0x14c2ea3` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 11 | `0x14c2ea3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14c2ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x14c2eaf` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x14c2eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x14c2eb0` | **INT_AND** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x14c2eb6` | **CBRANCH** | `` | `(ram, 0x14c31a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x14c2eb6` | **COPY** | `(unique, 0x100001d3, 4)` | `(ram, 0x10009de0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14c2ebc` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (unique, 0x100001e7, 4)` | Integer addition |
| 19 | `0x14c2ebc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x14c2ebc` | **CAST** | `(unique, 0x100001e7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 21 | `0x14c2ebc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x14c2ec5` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 23 | `0x14c2ec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x14c2ec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x14c2ece` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x14c2ece` | **INT_AND** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x14c2ed4` | **CBRANCH** | `` | `(ram, 0x14c2f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14c2ed6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001f3, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x14c2ed6` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x14c2ed9` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x14c2edd` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 32 | `0x14c2edd` | **CBRANCH** | `` | `(ram, 0x14c2ee2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14c2ee1` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x14c2ee2` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f7, 4), (unique, 0x10000111, 4)` | Integer addition |
| 35 | `0x14c2ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x14c2ee2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14c2ee2` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 38 | `0x14c2ee2` | **CAST** | `(unique, 0x100001f7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 39 | `0x14c2ee2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x14c2ee5` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x100001ff, 4), (unique, 0x10000115, 4)` | Integer addition |
| 41 | `0x14c2ee5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x14c2ee5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 43 | `0x14c2ee5` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 44 | `0x14c2ee5` | **CAST** | `(unique, 0x100001ff, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 45 | `0x14c2ee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x14c2ee8` | **CBRANCH** | `` | `(ram, 0x14c2f36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x14c2eea` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 48 | `0x14c2eed` | **CBRANCH** | `` | `(ram, 0x14c2f0d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x14c2eed` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x14c2ef6` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 51 | `0x14c2ef6` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x14c2ef8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x14c2ef8` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 54 | `0x14c2ef8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x14c2efc` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 56 | `0x14c2efe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 57 | `0x14c2efe` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x14c2efe` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 59 | `0x14c2efe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x14c2efe` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 61 | `0x14c2efe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 62 | `0x14c2efe` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c2efe` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c2efe` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c2efe` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c2efe` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14c2efe` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14c2efe` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c2efe` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c2efe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x14c2f02` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 72 | `0x14c2f02` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 73 | `0x14c2f02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 74 | `0x14c2f02` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 75 | `0x14c2f02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x14c2f02` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c2f02` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14c2f02` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14c2f02` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14c2f02` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c2f02` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c2f02` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14c2f02` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x14c2f04` | **CBRANCH** | `` | `(ram, 0x14c2f2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x14c2f09` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 86 | `0x14c2f09` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 87 | `0x14c2f09` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 88 | `0x14c2f09` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c2f09` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14c2f09` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14c2f09` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14c2f09` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c2f09` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c2f09` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14c2f09` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x14c2f0b` | **BRANCH** | `` | `(ram, 0x14c2f2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x14c2f0d` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 98 | `0x14c2f15` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 99 | `0x14c2f15` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 100 | `0x14c2f17` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 101 | `0x14c2f17` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 102 | `0x14c2f17` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x14c2f1b` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 104 | `0x14c2f1d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 105 | `0x14c2f1d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 106 | `0x14c2f1d` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 107 | `0x14c2f1d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 108 | `0x14c2f1d` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 109 | `0x14c2f1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 110 | `0x14c2f1d` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c2f1d` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c2f1d` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c2f1d` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14c2f1d` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c2f1d` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c2f1d` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c2f1d` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14c2f1d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x14c2f24` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 120 | `0x14c2f24` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 121 | `0x14c2f24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 122 | `0x14c2f24` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 123 | `0x14c2f24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 124 | `0x14c2f24` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14c2f24` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14c2f24` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14c2f24` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14c2f24` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14c2f24` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14c2f24` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14c2f24` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x14c2f26` | **CBRANCH** | `` | `(ram, 0x14c2f2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x14c2f2b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x14c2f2b` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 135 | `0x14c2f2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 136 | `0x14c2f2b` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14c2f2b` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14c2f2b` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14c2f2b` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14c2f2b` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14c2f2b` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14c2f2b` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14c2f2b` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14c2f2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x14c2f39` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000217, 4), (unique, 0x10000121, 4)` | Integer addition |
| 146 | `0x14c2f39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x14c2f39` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x14c2f39` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x14c2f39` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x14c2f39` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x14c2f39` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x14c2f39` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x14c2f39` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x14c2f39` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x14c2f39` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 156 | `0x14c2f39` | **CAST** | `(unique, 0x10000217, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 157 | `0x14c2f39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x14c2f3c` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x1000021f, 4), (unique, 0x10000125, 4)` | Integer addition |
| 159 | `0x14c2f3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x14c2f3c` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 161 | `0x14c2f3c` | **CAST** | `(unique, 0x1000021f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 162 | `0x14c2f3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x14c2f3f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 164 | `0x14c2f42` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 165 | `0x14c2f42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 166 | `0x14c2f42` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14c2f42` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14c2f42` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14c2f42` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14c2f42` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14c2f42` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14c2f42` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14c2f42` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14c2f42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x14c2f4b` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000022b, 4), (unique, 0x10000119, 4)` | Integer addition |
| 176 | `0x14c2f4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x14c2f4b` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 178 | `0x14c2f4b` | **CAST** | `(unique, 0x1000022b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 179 | `0x14c2f4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x14c2f4e` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x10000233, 4), (unique, 0x1000011d, 4)` | Integer addition |
| 181 | `0x14c2f4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x14c2f4e` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 183 | `0x14c2f4e` | **CAST** | `(unique, 0x10000233, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 184 | `0x14c2f4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x14c2f51` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 186 | `0x14c2f51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 187 | `0x14c2f51` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14c2f51` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14c2f51` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14c2f51` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14c2f51` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14c2f51` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14c2f51` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14c2f51` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14c2f51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x14c2f54` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x14c2f54` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14c2f54` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14c2f54` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14c2f54` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14c2f54` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14c2f54` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14c2f54` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14c2f54` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x14c2f56` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000023f, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 206 | `0x14c2f56` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x14c2f59` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 208 | `0x14c2f59` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x14c2f5d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 210 | `0x14c2f5d` | **CBRANCH** | `` | `(ram, 0x14c2f62, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x14c2f61` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x14c2f62` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x14c2f65` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| 214 | `0x14c2f65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x14c2f6b` | **CBRANCH** | `` | `(ram, 0x14c3005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 216 | `0x14c2f6b` | **COPY** | `(unique, 0x100001cf, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x14c2f71` | **INT_SUB** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000247, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 218 | `0x14c2f71` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 219 | `0x14c2f71` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x14c2f77` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000024f, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 221 | `0x14c2f77` | **CAST** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x14c2f7f` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 223 | `0x14c2f7f` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x14c2f80` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x14c2f83` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 226 | `0x14c2f83` | **CBRANCH** | `` | `(ram, 0x14c2f87, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 227 | `0x14c2f83` | **COPY** | `(unique, 0x100001c7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x14c2f85` | **COPY** | `(unique, 0x100001cb, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x14c2f87` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 230 | `0x14c2f87` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001cb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x14c2f8f` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000257, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 232 | `0x14c2f8f` | **CAST** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x14c2f92` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 234 | `0x14c2f92` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x14c2f95` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 236 | `0x14c2f95` | **CBRANCH** | `` | `(ram, 0x14c2f99, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x14c2f95` | **COPY** | `(unique, 0x100001bf, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x14c2f97` | **COPY** | `(unique, 0x100001c3, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x14c2f99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 240 | `0x14c2f99` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x14c2f9b` | **CBRANCH** | `` | `(ram, 0x14c3000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x14c2fa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x14c2fa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x14c2fa3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x14c2fa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 246 | `0x14c2fa3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x14c2fa6` | **CBRANCH** | `` | `(ram, 0x14c2fe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x14c2fa8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 249 | `0x14c2fab` | **CBRANCH** | `` | `(ram, 0x14c2fc9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 250 | `0x14c2fab` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 251 | `0x14c2fb4` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 252 | `0x14c2fb4` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 253 | `0x14c2fb6` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 254 | `0x14c2fb8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 255 | `0x14c2fb8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 256 | `0x14c2fb8` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 257 | `0x14c2fb8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 258 | `0x14c2fb8` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 259 | `0x14c2fb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 260 | `0x14c2fb8` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x14c2fb8` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14c2fb8` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x14c2fb8` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x14c2fb8` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14c2fb8` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14c2fb8` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14c2fb8` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14c2fb8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x14c2fbc` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x1000026f, 4), (unique, 0x10000135, 4)` | Integer addition |
| 270 | `0x14c2fbc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 271 | `0x14c2fbc` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 272 | `0x14c2fbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 273 | `0x14c2fbc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 274 | `0x14c2fbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 275 | `0x14c2fbc` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x14c2fbc` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x14c2fbc` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x14c2fbc` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x14c2fbc` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x14c2fbc` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14c2fbc` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x14c2fbc` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x14c2fbc` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 284 | `0x14c2fbc` | **CAST** | `(unique, 0x1000026f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 285 | `0x14c2fbc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x14c2fc0` | **CBRANCH** | `` | `(ram, 0x14c2fe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x14c2fc5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 288 | `0x14c2fc5` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 289 | `0x14c2fc5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 290 | `0x14c2fc5` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x14c2fc5` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x14c2fc5` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x14c2fc5` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x14c2fc5` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x14c2fc5` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x14c2fc5` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x14c2fc5` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x14c2fc7` | **BRANCH** | `` | `(ram, 0x14c2fe8, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x14c2fc9` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 300 | `0x14c2fd1` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 301 | `0x14c2fd1` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 302 | `0x14c2fd3` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 303 | `0x14c2fd5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 304 | `0x14c2fd5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 305 | `0x14c2fd5` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 306 | `0x14c2fd5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 307 | `0x14c2fd5` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 308 | `0x14c2fd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 309 | `0x14c2fd5` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x14c2fd5` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x14c2fd5` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x14c2fd5` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x14c2fd5` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x14c2fd5` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x14c2fd5` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x14c2fd5` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x14c2fd5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x14c2fdc` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000139, 4)` | Integer addition |
| 319 | `0x14c2fdc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 320 | `0x14c2fdc` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 321 | `0x14c2fdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 322 | `0x14c2fdc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 323 | `0x14c2fdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 324 | `0x14c2fdc` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x14c2fdc` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x14c2fdc` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x14c2fdc` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x14c2fdc` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x14c2fdc` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x14c2fdc` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14c2fdc` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14c2fdc` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 333 | `0x14c2fdc` | **CAST** | `(unique, 0x10000263, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 334 | `0x14c2fdc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x14c2fe0` | **CBRANCH** | `` | `(ram, 0x14c2fe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x14c2fe5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x14c2fe5` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise AND |
| 338 | `0x14c2fe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 339 | `0x14c2fe5` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14c2fe5` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x14c2fe5` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x14c2fe5` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14c2fe5` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14c2fe5` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x14c2fe5` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x14c2fe5` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x14c2fe5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x14c2fe8` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x14c2fe8` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x14c2fe8` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x14c2fe8` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x14c2fe8` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x14c2fe8` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x14c2fe8` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x14c2fe8` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x14c2feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x14c2feb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x14c2fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x14c2fee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x14c2ff1` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 361 | `0x14c2ff1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 362 | `0x14c2ff1` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x14c2ff1` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x14c2ff1` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x14c2ff1` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x14c2ff1` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x14c2ff1` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x14c2ff1` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x14c2ff1` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x14c2ff1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x14c2ff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x14c2ff7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x14c2ffa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x14c2ffa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x14c2ffd` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 376 | `0x14c2ffd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 377 | `0x14c2ffd` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x14c2ffd` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x14c2ffd` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x14c2ffd` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x14c2ffd` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x14c2ffd` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x14c2ffd` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x14c2ffd` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x14c2ffd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x14c3008` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 387 | `0x14c3008` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x14c3008` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001cf, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x14c3008` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x14c3008` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x14c3008` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x14c3008` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x14c3008` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x14c3008` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x14c3008` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x14c3008` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x14c3008` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x14c3008` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x14c300c` | **CBRANCH** | `` | `(ram, 0x14c3016, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x14c300e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 401 | `0x14c3010` | **CBRANCH** | `` | `(ram, 0x14c3097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x14c3019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 403 | `0x14c3019` | **INT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x1000027f, 4), (const, 0x2, 4)` | Integer multiplication |
| 404 | `0x14c3019` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (const, 0x1, 4)` | Integer addition |
| 405 | `0x14c3019` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000159, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 406 | `0x14c3019` | **CAST** | `(unique, 0x1000027f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x14c301d` | **INT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0x10000283, 4), (const, 0x2, 4)` | Integer multiplication |
| 408 | `0x14c301d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000161, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 409 | `0x14c301d` | **CAST** | `(unique, 0x10000283, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x14c3020` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 411 | `0x14c3020` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x14c3020` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x14c3020` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x14c3020` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x14c3020` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x14c3020` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x14c3020` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x14c3020` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x14c3020` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x14c3023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 421 | `0x14c3023` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x14c3023` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x14c3023` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x14c3023` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x14c3023` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x14c3023` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x14c3023` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14c3023` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x14c3023` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 430 | `0x14c3023` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x14c3026` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 432 | `0x14c3026` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x14c3026` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x14c3026` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x14c3026` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x14c3026` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x14c3026` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x14c3026` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x14c3026` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x14c3026` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 441 | `0x14c3026` | **CAST** | `(unique, 0x1000028b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x14c3029` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x14c3029` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x14c302c` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 445 | `0x14c302c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 446 | `0x14c302c` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x14c302c` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x14c302c` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x14c302c` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x14c302c` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x14c302c` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14c302c` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14c302c` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14c302c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x14c302f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x14c302f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x14c3032` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x14c3032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 459 | `0x14c3032` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x14c3035` | **CBRANCH** | `` | `(ram, 0x14c3097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x14c3037` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000181, 4)` | Integer addition |
| 462 | `0x14c3037` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 463 | `0x14c3037` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 464 | `0x14c3037` | **CAST** | `(unique, 0x10000293, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 465 | `0x14c3037` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x14c303b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 467 | `0x14c3041` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 468 | `0x14c3043` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (unique, 0x10000185, 4)` | Integer addition |
| 469 | `0x14c3043` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 470 | `0x14c3043` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x14c3043` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x14c3043` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x14c3043` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x14c3043` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x14c3043` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x14c3043` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x14c3043` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x14c3043` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 479 | `0x14c3043` | **CAST** | `(unique, 0x1000029b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 480 | `0x14c3043` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x14c3047` | **CBRANCH** | `` | `(ram, 0x14c306e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 482 | `0x14c3047` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 483 | `0x14c3049` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x14c304d` | **CBRANCH** | `` | `(ram, 0x14c305d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x14c3056` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 486 | `0x14c3056` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 487 | `0x14c305b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 488 | `0x14c305b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 489 | `0x14c305b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 490 | `0x14c305b` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x14c305b` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x14c305b` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x14c305b` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x14c305b` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x14c305b` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x14c305b` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x14c305b` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x14c305d` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x14c305d` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x14c305d` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x14c305d` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x14c305d` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x14c305d` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x14c305d` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x14c305d` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 506 | `0x14c3064` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 507 | `0x14c3064` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 508 | `0x14c3066` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 509 | `0x14c3066` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 510 | `0x14c3066` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 511 | `0x14c3066` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x14c306a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 513 | `0x14c306a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 514 | `0x14c306a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 515 | `0x14c306a` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x14c306a` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x14c306a` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x14c306a` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x14c306a` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x14c306a` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x14c306a` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x14c306a` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x14c306c` | **BRANCH** | `` | `(ram, 0x14c3097, 1)` | Unconditional jump to target address |
| | | | | | |
| 524 | `0x14c306e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 525 | `0x14c3072` | **CBRANCH** | `` | `(ram, 0x14c3084, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x14c3074` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 527 | `0x14c307c` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 528 | `0x14c307c` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 529 | `0x14c3081` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x14c3081` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise OR |
| 531 | `0x14c3081` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 532 | `0x14c3081` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x14c3081` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x14c3081` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x14c3081` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x14c3081` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x14c3081` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x14c3081` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x14c3081` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x14c3081` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x14c3084` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| 542 | `0x14c3084` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x14c3084` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x14c3084` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x14c3084` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x14c3084` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x14c3084` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x14c3084` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x14c3084` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x14c308c` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 551 | `0x14c308c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 552 | `0x14c308e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 553 | `0x14c308e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 554 | `0x14c308e` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 555 | `0x14c308e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x14c3095` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 557 | `0x14c3095` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 558 | `0x14c3095` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 559 | `0x14c3095` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x14c3095` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x14c3095` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x14c3095` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x14c3095` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x14c3095` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x14c3095` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x14c3095` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x14c3097` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x14c3097` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x14c3097` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x14c3097` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x14c3097` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x14c3097` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x14c3097` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x14c3097` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 575 | `0x14c309a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| 576 | `0x14c309a` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x14c309a` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x14c309a` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x14c309a` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x14c309a` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x14c309a` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x14c309a` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x14c309a` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x14c309c` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer subtraction |
| 585 | `0x14c309c` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x7100, 4), (unique, 0x100002ab, 4)` | Integer addition |
| 586 | `0x14c309c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 587 | `0x14c309c` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x14c309c` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x14c309c` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x14c309c` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x14c309c` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x14c309c` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x14c309c` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x14c309c` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x14c309c` | **CAST** | `(unique, 0x100002ab, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 596 | `0x14c309c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x14c30a3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 598 | `0x14c30a3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 599 | `0x14c30a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 600 | `0x14c30a3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 601 | `0x14c30a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 602 | `0x14c30a3` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x14c30a3` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x14c30a3` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x14c30a3` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x14c30a3` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x14c30a3` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x14c30a3` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x14c30a3` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x14c30a3` | **COPY** | `(unique, 0x100001bb, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x14c30a5` | **CBRANCH** | `` | `(ram, 0x14c31a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 612 | `0x14c30a5` | **COPY** | `(unique, 0x100001d7, 4)` | `(ram, 0x10009de0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x14c30b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009de8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 614 | `0x14c30b2` | **CBRANCH** | `` | `(ram, 0x14c3194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x14c30c4` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x10009de0, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 616 | `0x14c30c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x14c30c7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 618 | `0x14c30c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10009de8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 619 | `0x14c30d6` | **CALLIND** | `` | `(ram, 0x1000600c, 4), (register, 0x4, 4), (const, 0x8000,...` | Indirect (virtual/computed) function call |
| 620 | `0x14c30d6` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x14c30d6` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x14c30d6` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x14c30d6` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x14c30d6` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x14c30d6` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x14c30d6` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x14c30d6` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x14c30e8` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 629 | `0x14c30e8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 630 | `0x14c30e8` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x10009de0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 631 | `0x14c30ea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x14c30ea` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 633 | `0x14c30ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 634 | `0x14c30ea` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x14c30ea` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x14c30ea` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x14c30ea` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x14c30ea` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x14c30ea` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x14c30ea` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x14c30ea` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x14c30ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10009de8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 643 | `0x14c30f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 644 | `0x14c30f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10009de8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x14c30fb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 646 | `0x14c30fb` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x10009de0, 4), (const, 0x4, 4)` | Integer multiplication |
| 647 | `0x14c30fb` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 648 | `0x14c30fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 649 | `0x14c30fb` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x14c30fb` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x14c30fb` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x14c30fb` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x14c30fb` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x14c30fb` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x14c30fb` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x14c30fb` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x14c30fb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x14c3108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x14c3108` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10009de8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 660 | `0x14c310b` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 661 | `0x14c310b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x14c310b` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 663 | `0x14c310b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 664 | `0x14c310b` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x14c310b` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x14c310b` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x14c310b` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x14c310b` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x14c310b` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x14c310b` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x14c310b` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x14c310b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x14c3113` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x14c3113` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10009de8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 675 | `0x14c3116` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 676 | `0x14c3116` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x14c3116` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 678 | `0x14c3116` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x14c311a` | **CBRANCH** | `` | `(ram, 0x14c3125, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x14c311c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x14c311c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 682 | `0x14c311c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 683 | `0x14c311c` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x14c311c` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x14c311c` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x14c311c` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x14c311c` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x14c311c` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x14c311c` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x14c311c` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x14c311c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10009de8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 692 | `0x14c3125` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 693 | `0x14c3125` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 694 | `0x14c3125` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x14c3125` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x14c3125` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x14c3125` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x14c3125` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x14c3125` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x14c3125` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x14c3125` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x14c3125` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10009de8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 703 | `0x14c3129` | **CBRANCH** | `` | `(ram, 0x14c3194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x14c312e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 705 | `0x14c312e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10009de8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x14c3131` | **CALLIND** | `` | `(unique, 0x100001bb, 4), (unique, 0x17200, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 707 | `0x14c3131` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x14c3131` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x14c3131` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x14c3131` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x14c3131` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x14c3131` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x14c3131` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x14c3131` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x14c3138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x14c3138` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10009de8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 717 | `0x14c3143` | **CALLIND** | `` | `(ram, 0x10006090, 4), (ram, 0x1000a028, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 718 | `0x14c3143` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x14c3143` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x14c3143` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x14c3143` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x14c3143` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x14c3143` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x14c3143` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x14c3143` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 726 | `0x14c3157` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x10009dec, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 727 | `0x14c3161` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x100002bf, 4)` | Integer subtraction |
| 728 | `0x14c3161` | **CAST** | `(unique, 0x100002bf, 4)` | `(ram, 0x10009de8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x14c3163` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 730 | `0x14c3163` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0x10009df0, 4)` | Integer addition |
| | | | | | |
| 731 | `0x14c3168` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x10009de8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 732 | `0x14c316d` | **CALL** | `` | `(ram, 0x14c45ac, 8), (ram, 0x10009de8, 4), (unique, 0x660...` | Direct function call |
| 733 | `0x14c316d` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x14c316d` | **INDIRECT** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x14c316d` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x14c316d` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x14c316d` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x14c316d` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x14c316d` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x14c316d` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x14c3178` | **INT_ADD** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 742 | `0x14c3184` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x10009de8, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 743 | `0x14c3184` | **CBRANCH** | `` | `(ram, 0x14c318a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x14c3186` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x14c318a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 746 | `0x14c318f` | **COPY** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x14c3194` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x14c3194` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x14c3194` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x14c3194` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x14c3194` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x14c3194` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x14c3194` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 754 | `0x14c319d` | **COPY** | `(ram, 0x10009de8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 755 | `0x14c319d` | **COPY** | `(unique, 0x100001db, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x14c31a2` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x14c31a2` | **MULTIEQUAL** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4), (ram, 0x10006090, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x14c31a2` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(unique, 0x100001d3, 4), (unique, 0x100001d7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x14c31a2` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x14c31a2` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x14c31a2` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x14c31a2` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x14c31a2` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 764 | `0x14c31a6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 765 | `0x14c31a6` | **COPY** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| 766 | `0x14c31a6` | **COPY** | `(ram, 0x10006090, 4)` | `(ram, 0x10006090, 4)` | Direct copy/assignment of a value |
| 767 | `0x14c31a6` | **COPY** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4)` | Direct copy/assignment of a value |
| 768 | `0x14c31a6` | **COPY** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4)` | Direct copy/assignment of a value |
| 769 | `0x14c31a6` | **COPY** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4)` | Direct copy/assignment of a value |
| 770 | `0x14c31a6` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 771 | `0x14c31a6` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 772 | `0x14c31a6` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **STORE** | Store value to memory address |

---

[Next part →](pcode_2.md)