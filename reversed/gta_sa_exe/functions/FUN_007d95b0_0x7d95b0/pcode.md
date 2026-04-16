# P-code Listing: `FUN_007d95b0`

> **Function:** `FUN_007d95b0` | **Entry:** `0x7d95b0` | **Total ops:** 460

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d95bf` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (const, 0x9, 4)` | Integer addition |
| 1 | `0x7d95bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d95bf` | **CAST** | `(unique, 0x100000c8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x7d95bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7d95c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7d95cf` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Unsigned integer less-than (<) |
| 6 | `0x7d95cf` | **CBRANCH** | `` | `(ram, 0x7d95d5, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7d95d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7d95d3` | **CBRANCH** | `` | `(ram, 0x7d95e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7d95d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7d95d7` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7d95dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7d95df` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7d95e7` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7d95e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7d95e7` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x7d95f3` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 17 | `0x7d95fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7d9600` | **CBRANCH** | `` | `(ram, 0x7d9636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7d9602` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7d9604` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7d9604` | **COPY** | `(unique, 0x100000bc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7d960a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7d960a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7d960c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x7d960c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x7d960e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7d960f` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | Integer addition |
| 28 | `0x7d960f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 29 | `0x7d960f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7d9612` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 31 | `0x7d9617` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 32 | `0x7d9617` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x7d9619` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7d961a` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | Integer addition |
| 35 | `0x7d961a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x7d961a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7d961d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7d961d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 39 | `0x7d9622` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 40 | `0x7d9622` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x7d9624` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7d9625` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 43 | `0x7d9625` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x7d9626` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | Integer addition |
| 45 | `0x7d9626` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 46 | `0x7d9626` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7d9629` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7d9629` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 49 | `0x7d962c` | **CBRANCH** | `` | `(ram, 0x7d960a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7d962c` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7d9635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x7d9636` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x7d9638` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7d964a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7d964a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x7d964c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7d964c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x7d9656` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x14, 1), (const, 0x1f, 1)` | Bitwise AND |
| 59 | `0x7d9656` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000057, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x7d9656` | **INT_RIGHT** | `(unique, 0x10000057, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 61 | `0x7d965a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 62 | `0x7d965a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 63 | `0x7d9660` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7d9663` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x7d9663` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 66 | `0x7d9663` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x7d9663` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7d9666` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 69 | `0x7d9666` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 70 | `0x7d9666` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 71 | `0x7d9666` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7d966c` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000084, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x7d966c` | **INT_RIGHT** | `(unique, 0x10000084, 2)` | `(unique, 0x10000110, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x7d966c` | **CAST** | `(unique, 0x10000110, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7d966e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7d966e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 77 | `0x7d966e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 78 | `0x7d9671` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 79 | `0x7d9676` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7d9676` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x7d967d` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x14, 1), (const, 0x1f, 1)` | Bitwise AND |
| 82 | `0x7d967d` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000058, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x7d967d` | **INT_RIGHT** | `(unique, 0x10000058, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 84 | `0x7d9681` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7d9681` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x7d9681` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 87 | `0x7d9684` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x7d9684` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 89 | `0x7d9684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 90 | `0x7d9684` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7d9687` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 92 | `0x7d9687` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 93 | `0x7d9687` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 94 | `0x7d9687` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7d968d` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000086, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 96 | `0x7d968d` | **INT_RIGHT** | `(unique, 0x10000086, 2)` | `(unique, 0x1000011a, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x7d968d` | **CAST** | `(unique, 0x1000011a, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7d968f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7d968f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 100 | `0x7d968f` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0x7d9692` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7d9692` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 103 | `0x7d9697` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7d9697` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x7d969e` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x14, 1), (const, 0x1f, 1)` | Bitwise AND |
| 106 | `0x7d969e` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000059, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x7d969e` | **INT_RIGHT** | `(unique, 0x10000059, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 108 | `0x7d96a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7d96a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x7d96a2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x7d96a5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 112 | `0x7d96a5` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 113 | `0x7d96a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 114 | `0x7d96a5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7d96a8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 116 | `0x7d96a8` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 117 | `0x7d96a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 118 | `0x7d96a8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7d96ae` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000088, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 120 | `0x7d96ae` | **INT_RIGHT** | `(unique, 0x10000088, 2)` | `(unique, 0x10000124, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x7d96ae` | **CAST** | `(unique, 0x10000124, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7d96b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7d96b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 124 | `0x7d96b0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 125 | `0x7d96b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7d96b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 127 | `0x7d96b6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 128 | `0x7d96b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x7d96b7` | **CBRANCH** | `` | `(ram, 0x7d964a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7d96b7` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7d96c0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 132 | `0x7d96c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x7d96c7` | **CBRANCH** | `` | `(ram, 0x7d9700, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7d96c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x7d96cb` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7d96cb` | **COPY** | `(unique, 0x100000b4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7d96d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7d96d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x7d96d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 140 | `0x7d96d3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 141 | `0x7d96d5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x7d96d6` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | Integer addition |
| 143 | `0x7d96d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 144 | `0x7d96d6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7d96d9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 146 | `0x7d96de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 147 | `0x7d96de` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 148 | `0x7d96e1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x7d96e4` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | Integer addition |
| 150 | `0x7d96e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 151 | `0x7d96e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7d96e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7d96e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 154 | `0x7d96ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7d96ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7d96ec` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 157 | `0x7d96ef` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 158 | `0x7d96ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x7d96f0` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | Integer addition |
| 160 | `0x7d96f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 161 | `0x7d96f0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7d96f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7d96f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 164 | `0x7d96f6` | **CBRANCH** | `` | `(ram, 0x7d96d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 165 | `0x7d96f6` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x7d96ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 167 | `0x7d9700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x7d9702` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7d9714` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7d9714` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x7d9716` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x7d9716` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x7d9720` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x14, 1), (const, 0x1f, 1)` | Bitwise AND |
| 174 | `0x7d9720` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000005a, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x7d9720` | **INT_RIGHT** | `(unique, 0x1000005a, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 176 | `0x7d9724` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 177 | `0x7d9724` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 178 | `0x7d972a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x7d972d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 180 | `0x7d972d` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 181 | `0x7d972d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 182 | `0x7d972d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7d9730` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 184 | `0x7d9730` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 185 | `0x7d9730` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 186 | `0x7d9730` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7d9736` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000008a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 188 | `0x7d9736` | **INT_RIGHT** | `(unique, 0x1000008a, 2)` | `(unique, 0x100000d8, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x7d9736` | **CAST** | `(unique, 0x100000d8, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7d9738` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7d9738` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 192 | `0x7d9738` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 193 | `0x7d973b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 194 | `0x7d9740` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7d9740` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x7d9747` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x14, 1), (const, 0x1f, 1)` | Bitwise AND |
| 197 | `0x7d9747` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000005b, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x7d9747` | **INT_RIGHT** | `(unique, 0x1000005b, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 199 | `0x7d974b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7d974b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x7d974b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 202 | `0x7d974e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 203 | `0x7d974e` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 204 | `0x7d974e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 205 | `0x7d974e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7d9751` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 207 | `0x7d9751` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 208 | `0x7d9751` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 209 | `0x7d9751` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7d9757` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000008c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 211 | `0x7d9757` | **INT_RIGHT** | `(unique, 0x1000008c, 2)` | `(unique, 0x100000e2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x7d9757` | **CAST** | `(unique, 0x100000e2, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7d9759` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7d9759` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 215 | `0x7d9759` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 216 | `0x7d975c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x7d975c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 218 | `0x7d9761` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7d9761` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x7d9768` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x14, 1), (const, 0x1f, 1)` | Bitwise AND |
| 221 | `0x7d9768` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000005c, 1)` | Zero-extend integer to a larger bit-width |
| 222 | `0x7d9768` | **INT_RIGHT** | `(unique, 0x1000005c, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 223 | `0x7d976c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7d976c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x7d976c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 226 | `0x7d976f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 227 | `0x7d976f` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 228 | `0x7d976f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 229 | `0x7d976f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x7d9772` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 231 | `0x7d9772` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 232 | `0x7d9772` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 233 | `0x7d9772` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7d9778` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000008e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 235 | `0x7d9778` | **INT_RIGHT** | `(unique, 0x1000008e, 2)` | `(unique, 0x100000ec, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x7d9778` | **CAST** | `(unique, 0x100000ec, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7d977a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7d977a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 239 | `0x7d977a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 240 | `0x7d977d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7d977d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 242 | `0x7d9780` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 243 | `0x7d9780` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x7d9781` | **CBRANCH** | `` | `(ram, 0x7d9714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7d9781` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x7d978a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 247 | `0x7d978b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x7d9791` | **CBRANCH** | `` | `(ram, 0x7d97b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x7d9793` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x7d9795` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7d9795` | **COPY** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x7d979b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7d979b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x7d979d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 255 | `0x7d979d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 256 | `0x7d979f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x7d97a2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 258 | `0x7d97a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 259 | `0x7d97a3` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | Integer addition |
| 260 | `0x7d97a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 261 | `0x7d97a3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7d97a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 263 | `0x7d97a9` | **CBRANCH** | `` | `(ram, 0x7d979b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 264 | `0x7d97a9` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x7d97b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 266 | `0x7d97b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x7d97b5` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x7d97c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000009c, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7d97c7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x7d97c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7d97c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x7d97cc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x7d97d3` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x14, 1), (const, 0x1f, 1)` | Bitwise AND |
| 274 | `0x7d97d3` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000005d, 1)` | Zero-extend integer to a larger bit-width |
| 275 | `0x7d97d3` | **INT_RIGHT** | `(unique, 0x1000005d, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 276 | `0x7d97d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 277 | `0x7d97d7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 278 | `0x7d97da` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 279 | `0x7d97da` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 280 | `0x7d97da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 281 | `0x7d97da` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x7d97dd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 283 | `0x7d97dd` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 284 | `0x7d97dd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 285 | `0x7d97dd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x7d97e3` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000090, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 287 | `0x7d97e3` | **INT_RIGHT** | `(unique, 0x10000090, 2)` | `(unique, 0x10000102, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 288 | `0x7d97e3` | **CAST** | `(unique, 0x10000102, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x7d97e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7d97e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 291 | `0x7d97e5` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 292 | `0x7d97e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 293 | `0x7d97eb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 294 | `0x7d97eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x7d97ec` | **CBRANCH** | `` | `(ram, 0x7d97c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 296 | `0x7d97ec` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x7d97f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 298 | `0x7d97f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x7d97fc` | **CBRANCH** | `` | `(ram, 0x7d98cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x7d9802` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 301 | `0x7d9808` | **CBRANCH** | `` | `(ram, 0x7d98cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x7d980e` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 303 | `0x7d980f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 304 | `0x7d9812` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 305 | `0x7d9813` | **COPY** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x7d9817` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7d9817` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x7d9819` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 309 | `0x7d9819` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 310 | `0x7d981d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 311 | `0x7d9824` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 312 | `0x7d982d` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x6d00, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 313 | `0x7d982f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 314 | `0x7d9832` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 315 | `0x7d9835` | **INT_SRIGHT** | `(register, 0x14, 4)` | `(unique, 0x10000132, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 316 | `0x7d9835` | **CAST** | `(unique, 0x10000132, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7d9838` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 318 | `0x7d983a` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Bitwise AND |
| | | | | | |
| 319 | `0x7d983d` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 320 | `0x7d983f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xc0, 4)` | Bitwise AND |
| | | | | | |
| 321 | `0x7d9845` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(register, 0xc, 4), (stack, 0xc, 4)` | Integer addition |
| 322 | `0x7d9845` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 323 | `0x7d9845` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7d9848` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 325 | `0x7d984f` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x6d00, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 326 | `0x7d9851` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xcf, 1)` | Bitwise AND |
| | | | | | |
| 327 | `0x7d9854` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 328 | `0x7d9857` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 329 | `0x7d9859` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 330 | `0x7d985c` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 331 | `0x7d985e` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(register, 0xc, 4), (stack, 0xc, 4)` | Integer addition |
| 332 | `0x7d985e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 333 | `0x7d985e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x7d9861` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 335 | `0x7d9868` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 336 | `0x7d986b` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 337 | `0x7d986f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000013e, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 338 | `0x7d986f` | **CAST** | `(unique, 0x1000013e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x7d9872` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 340 | `0x7d9874` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000142, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 341 | `0x7d9874` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7d9877` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6d00, 4)` | Bitwise OR |
| | | | | | |
| 343 | `0x7d9879` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 344 | `0x7d987b` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x10000146, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x7d987b` | **CAST** | `(unique, 0x10000146, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x7d987e` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer addition |
| 347 | `0x7d987e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 348 | `0x7d987e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x7d9881` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc3, 1)` | Bitwise AND |
| | | | | | |
| 350 | `0x7d9883` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 351 | `0x7d9887` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000014b, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 352 | `0x7d9887` | **CAST** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x7d988a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 354 | `0x7d988c` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000014f, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 355 | `0x7d988c` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x7d988f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 357 | `0x7d9891` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000153, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 358 | `0x7d9891` | **CAST** | `(unique, 0x10000153, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x7d9894` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 360 | `0x7d9896` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x10000157, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 361 | `0x7d9896` | **CAST** | `(unique, 0x10000157, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7d9899` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer addition |
| 363 | `0x7d9899` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 364 | `0x7d9899` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7d98a0` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xc0, 1)` | Bitwise AND |
| | | | | | |
| 366 | `0x7d98a3` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 367 | `0x7d98a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 368 | `0x7d98ab` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x7d98ac` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 370 | `0x7d98ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 371 | `0x7d98b5` | **CBRANCH** | `` | `(ram, 0x7d9817, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x7d98cb` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0x9, 4)` | Integer addition |
| 373 | `0x7d98cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x7d98cb` | **CAST** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 375 | `0x7d98cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7d98ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x7d98d1` | **CBRANCH** | `` | `(ram, 0x7d991c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x7d98d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 379 | `0x7d98d7` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x7d98dd` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 381 | `0x7d98e0` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 382 | `0x7d98e2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 383 | `0x7d98e3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7d98e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x7d98e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 386 | `0x7d98e5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 387 | `0x7d98e9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 388 | `0x7d98ec` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Bitwise AND |
| | | | | | |
| 389 | `0x7d98f4` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x10000172, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 390 | `0x7d98f4` | **CAST** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x7d98f7` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 392 | `0x7d98f9` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0xc, 4), (stack, 0xc, 4)` | Integer addition |
| 393 | `0x7d98f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 394 | `0x7d98f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x7d98fe` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 396 | `0x7d9901` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 397 | `0x7d9903` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 398 | `0x7d9906` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0xc, 4), (stack, 0xc, 4)` | Integer addition |
| 399 | `0x7d9906` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 400 | `0x7d9906` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x7d9909` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 402 | `0x7d990c` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 403 | `0x7d990e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 404 | `0x7d9910` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x7d9911` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 406 | `0x7d9911` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 407 | `0x7d9912` | **CBRANCH** | `` | `(ram, 0x7d98e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x7d991b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 409 | `0x7d991c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 410 | `0x7d991f` | **CBRANCH** | `` | `(ram, 0x7d993b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x7d9921` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 412 | `0x7d9923` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 413 | `0x7d9923` | **COPY** | `(unique, 0x10000094, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x7d9925` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7d9925` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x7d9927` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 417 | `0x7d9927` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 418 | `0x7d9929` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x7d992a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 420 | `0x7d992a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x7d992b` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x8, 4), (stack, 0xc, 4)` | Integer addition |
| 422 | `0x7d992b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 423 | `0x7d992b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x7d992e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 425 | `0x7d9931` | **CBRANCH** | `` | `(ram, 0x7d9925, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 426 | `0x7d9931` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x7d993a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 428 | `0x7d993b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x7d993e` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x7d9940` | **INT_NOTEQUAL** | `(unique, 0x1000007b, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 431 | `0x7d9942` | **CBRANCH** | `` | `(ram, 0x7d9977, 1), (unique, 0x1000007b, 1)` | Conditional branch based on boolean condition |
| 432 | `0x7d9942` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7d9942` | **MULTIEQUAL** | `(unique, 0x1000007c, 4)` | `(unique, 0x100000c4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 434 | `0x7d9952` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 435 | `0x7d9952` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 436 | `0x7d9955` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x7d995c` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x14, 1), (const, 0x1f, 1)` | Bitwise AND |
| 438 | `0x7d995c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000005e, 1)` | Zero-extend integer to a larger bit-width |
| 439 | `0x7d995c` | **INT_RIGHT** | `(unique, 0x1000005e, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 440 | `0x7d9960` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4)` | Load value from memory address |
| 441 | `0x7d9960` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 442 | `0x7d9963` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 443 | `0x7d9963` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 444 | `0x7d9963` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 445 | `0x7d9963` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7d9966` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 447 | `0x7d9966` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 448 | `0x7d9966` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 449 | `0x7d9966` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x7d996c` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000092, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 451 | `0x7d996c` | **INT_RIGHT** | `(unique, 0x10000092, 2)` | `(unique, 0x1000016c, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 452 | `0x7d996c` | **CAST** | `(unique, 0x1000016c, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x7d996e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 454 | `0x7d996e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 455 | `0x7d996e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 456 | `0x7d9971` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 457 | `0x7d9974` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 458 | `0x7d9975` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x7d997e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |