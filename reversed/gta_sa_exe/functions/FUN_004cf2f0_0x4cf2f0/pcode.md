# P-code Listing: `FUN_004cf2f0`

> **Function:** `FUN_004cf2f0` | **Entry:** `0x4cf2f0` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf2f5` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4cf2f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4cf2f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4cf2fd` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x4cf2fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x4cf2fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4cf300` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4cf304` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 8 | `0x4cf304` | **CBRANCH** | `` | `(ram, 0x4cf3d3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4cf30d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4cf312` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4cf312` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x4cf316` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x4cf316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4cf316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4cf319` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x4cf319` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 17 | `0x4cf319` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 18 | `0x4cf319` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4cf31d` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 20 | `0x4cf31f` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x1c, 4), (const, 0x6, 4)` | Integer addition |
| 21 | `0x4cf31f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4cf31f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4cf31f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4cf323` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x4cf325` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x4cf326` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x4cf326` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x4cf329` | **CBRANCH** | `` | `(ram, 0x4cf335, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4cf32b` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x4cf32b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4cf32b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4cf32e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x4cf331` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 34 | `0x4cf333` | **BRANCH** | `` | `(ram, 0x4cf33e, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x4cf335` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 36 | `0x4cf335` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4cf335` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4cf33b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 39 | `0x4cf33b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 40 | `0x4cf33e` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x4cf33e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4cf33e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4cf33e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4cf341` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 45 | `0x4cf341` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4cf341` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4cf346` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 48 | `0x4cf349` | **CBRANCH** | `` | `(ram, 0x4cf350, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4cf34b` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 50 | `0x4cf34b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 51 | `0x4cf34b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4cf34e` | **BRANCH** | `` | `(ram, 0x4cf352, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x4cf352` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x1c, 4), (const, 0x6, 4)` | Integer addition |
| 54 | `0x4cf352` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4cf352` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4cf352` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4cf356` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 58 | `0x4cf35a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 59 | `0x4cf35a` | **CBRANCH** | `` | `(ram, 0x4cf3af, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4cf361` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 61 | `0x4cf364` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x4cf36b` | **BRANCH** | `` | `(ram, 0x4cf370, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x4cf370` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x4cf370` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4cf370` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4cf370` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4cf370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4cf370` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4cf373` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x4cf373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4cf373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4cf376` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 73 | `0x4cf378` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 74 | `0x4cf378` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x4cf37b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000005e, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 76 | `0x4cf37e` | **CBRANCH** | `` | `(ram, 0x4cf383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4cf37e` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x4cf380` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4cf383` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 80 | `0x4cf383` | **MULTIEQUAL** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x4cf385` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 82 | `0x4cf389` | **CBRANCH** | `` | `(ram, 0x4cf3d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4cf389` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x4cf38b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffec, 4)` | Integer addition |
| 85 | `0x4cf38b` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 86 | `0x4cf38f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000005a, 4)` | Integer addition |
| 87 | `0x4cf38f` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4cf391` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 89 | `0x4cf391` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4cf391` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4cf391` | **MULTIEQUAL** | `(unique, 0x7100, 4)` | `(unique, 0x7100, 4), (unique, 0x7100, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4cf391` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4cf394` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 94 | `0x4cf397` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 95 | `0x4cf397` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4cf397` | **FLOAT_SUB** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 97 | `0x4cf397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4cf39a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffec, 4)` | Integer addition |
| | | | | | |
| 99 | `0x4cf39d` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 100 | `0x4cf39d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 101 | `0x4cf39d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4cf3a4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 103 | `0x4cf3a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x4cf3a9` | **CBRANCH** | `` | `(ram, 0x4cf370, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4cf3b7` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x4cf3b7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x4cf3b7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x4cf3b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4cf3bb` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 110 | `0x4cf3bc` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 111 | `0x4cf3c9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 112 | `0x4cf3c9` | **CBRANCH** | `` | `(ram, 0x4cf312, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4cf3d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |