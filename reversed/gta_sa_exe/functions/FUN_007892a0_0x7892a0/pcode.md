# P-code Listing: `FUN_007892a0`

> **Function:** `FUN_007892a0` | **Entry:** `0x7892a0` | **Total ops:** 114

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
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7892a0` | **COPY** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7892a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7892b5` | **CBRANCH** | `` | `(ram, 0x78934b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7892bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7892bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7892bf` | **CBRANCH** | `` | `(ram, 0x7892c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7892c1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x7892c1` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 8 | `0x7892c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 9 | `0x7892c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7892c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7892c4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x7892c5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x7892c7` | **CBRANCH** | `` | `(ram, 0x7892c1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7892c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7892cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x7892cd` | **CBRANCH** | `` | `(ram, 0x78934b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7892d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7892d3` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x7892d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7892d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7892d9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x7892d9` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x10000072, 4), (unique, 0x6a00, 4)` | Integer addition |
| 23 | `0x7892d9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7892dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x7892de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 26 | `0x7892de` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7892e1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x7892e1` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 29 | `0x7892e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 30 | `0x7892e1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7892e4` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x7892e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7892e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7892e7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7892ea` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x7892eb` | **INT_LESS** | `(unique, 0x10000069, 1)` | `(unique, 0x10000065, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 37 | `0x7892f1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7892f7` | **CBRANCH** | `` | `(ram, 0x789337, 1), (unique, 0x10000069, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7892f7` | **MULTIEQUAL** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7892f7` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x10000092, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7892f7` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7892f7` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7892fc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000065, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x7892fc` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000072, 4), (unique, 0x6a00, 4)` | Integer addition |
| 45 | `0x7892fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 46 | `0x7892fc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x789302` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 48 | `0x789302` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x789305` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x789305` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 51 | `0x789305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 52 | `0x789305` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x789308` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 54 | `0x789308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x789308` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x78930b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x10000061, 4)` | Unsigned integer less-than (<) |
| 57 | `0x78930b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000061, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x78930e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x789311` | **CBRANCH** | `` | `(ram, 0x789320, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x789313` | **CBRANCH** | `` | `(ram, 0x789329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x789313` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x10000061, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x789318` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000065, 4), (unique, 0x1000006a, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 63 | `0x78931b` | **CBRANCH** | `` | `(ram, 0x789329, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 64 | `0x78931b` | **COPY** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000061, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x789323` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000065, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x789326` | **COPY** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x789329` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000065, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x789329` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x789329` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x78933a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000006a, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x78933a` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000072, 4), (unique, 0x6a00, 4)` | Integer addition |
| 72 | `0x78933a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x78933d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x78933f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 75 | `0x789344` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 76 | `0x789346` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 77 | `0x789348` | **CBRANCH** | `` | `(ram, 0x7892d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x78934b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x78934d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x78934f` | **CBRANCH** | `` | `(ram, 0x789377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x789356` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x789359` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x789359` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x10000072, 4), (unique, 0x6a00, 4)` | Integer addition |
| 84 | `0x789359` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x78935c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x789360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 87 | `0x789360` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x789363` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 89 | `0x789363` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x789363` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000004d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x789367` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 92 | `0x789368` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 93 | `0x78936a` | **CBRANCH** | `` | `(ram, 0x789356, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x78936c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x78936e` | **CBRANCH** | `` | `(ram, 0x789377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x789372` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x789372` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 98 | `0x789372` | **COPY** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x789375` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x789375` | **CBRANCH** | `` | `(ram, 0x789377, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 101 | `0x789375` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 102 | `0x789375` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 103 | `0x789375` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 104 | `0x789375` | **BRANCH** | `` | `(ram, 0x789375, 1)` | Unconditional jump to target address |
| 105 | `0x789375` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x789375` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x789375` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000082, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x789375` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x789375` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x789375` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 111 | `0x789375` | **COPY** | `(unique, 0x10000082, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x789378` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x78937c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |